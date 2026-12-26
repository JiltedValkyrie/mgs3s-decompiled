#!/usr/bin/env python3
"""Create a temporary R5900->MIPS64 shim ELF (never modifying orig/main_00100000.elf),
run parallel r2ghidra (pdg) over the 508 cataloged R5900/VU0/MMI functions,
clean recovered functions into src/main/r5900/shimmed_<bucket>.c,
and write unrecovered entries to symbols/main_r5900_remaining.json."""

from __future__ import annotations

import os
import concurrent.futures
import json
import shutil
import struct
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from clean_main import bucket_for_addr, clean_function_text

ORIG_ELF = ROOT / "orig" / "main_00100000.elf"
SHIM_ELF = ROOT / "orig" / "main_00100000_r2shim.elf"
CATALOG_JSON = ROOT / "symbols" / "main_r5900_catalog.json"
REMAINING_JSON = ROOT / "symbols" / "main_r5900_remaining.json"
OUT_DIR = ROOT / "src" / "main" / "r5900"
R2_EXE = Path(os.environ.get("RADARE2_EXE", "radare2"))

SHF_EXECINSTR = 0x4
WORKERS = 6
CHUNK_SIZE = 40
MARKER_PREFIX = "___MGS3_FUNC_BEGIN___"
MARKER_END = "___MGS3_FUNC_END___"


def patch_elf_r5900_to_mips64(src: Path, dst: Path) -> dict[str, int]:
    data = bytearray(src.read_bytes())
    # ELF32 LE header
    if data[:4] != b"\x7fELF" or data[4] != 1 or data[5] != 1:
        raise ValueError("Expected ELF32 little-endian input")

    e_shoff = struct.unpack_from("<I", data, 32)[0]
    e_shentsize, e_shnum = struct.unpack_from("<HH", data, 46)

    stats = {"mult_3op": 0, "multu_3op": 0, "mult1": 0, "lq": 0, "sq": 0}

    for i in range(e_shnum):
        sh = e_shoff + i * e_shentsize
        sh_type, sh_flags, sh_addr, sh_offset, sh_size = struct.unpack_from("<IIIII", data, sh + 4)
        if not (sh_flags & SHF_EXECINSTR) or sh_size < 4:
            continue
        for pos in range(sh_offset, sh_offset + sh_size - 3, 4):
            insn = struct.unpack_from("<I", data, pos)[0]
            op = (insn >> 26) & 0x3F
            rs = (insn >> 21) & 0x1F
            rt = (insn >> 16) & 0x1F
            rd = (insn >> 11) & 0x1F
            shamt = (insn >> 6) & 0x1F
            fn = insn & 0x3F

            new_insn = None
            if op == 0x00 and shamt == 0 and fn == 0x18 and rd != 0:
                # mult rd, rs, rt -> mul rd, rs, rt (SPECIAL2=0x1C, fn=0x02)
                new_insn = (0x1C << 26) | (rs << 21) | (rt << 16) | (rd << 11) | 0x02
                stats["mult_3op"] += 1
            elif op == 0x00 and shamt == 0 and fn == 0x19 and rd != 0:
                # multu rd, rs, rt -> mul rd, rs, rt
                new_insn = (0x1C << 26) | (rs << 21) | (rt << 16) | (rd << 11) | 0x02
                stats["multu_3op"] += 1
            elif op == 0x1C and shamt == 0 and fn == 0x18 and rd != 0:
                # mult1 rd, rs, rt -> mul rd, rs, rt
                new_insn = (0x1C << 26) | (rs << 21) | (rt << 16) | (rd << 11) | 0x02
                stats["mult1"] += 1
            elif op == 0x1E:
                # lq rt, off(rs) -> ld rt, off(rs)
                new_insn = (0x37 << 26) | (insn & 0x03FFFFFF)
                stats["lq"] += 1
            elif op == 0x1F:
                # sq rt, off(rs) -> sd rt, off(rs)
                new_insn = (0x3F << 26) | (insn & 0x03FFFFFF)
                stats["sq"] += 1

            if new_insn is not None:
                struct.pack_into("<I", data, pos, new_insn)

    dst.write_bytes(data)
    return stats


def run_r2_chunk(entries: list[dict]) -> dict[int, str]:
    cmds: list[str] = ["e scr.color=0"]
    for ent in entries:
        addr = ent["addr_int"]
        cmds.append(f"?e {MARKER_PREFIX}{addr:08x}")
        cmds.append(f"s 0x{addr:08x}")
        cmds.append("af")
        cmds.append("pdg")
        cmds.append(f"?e {MARKER_END}")
    cmd_str = ";".join(cmds)

    proc = subprocess.run(
        [str(R2_EXE), "-q", "-e", "scr.color=0", "-c", cmd_str, str(SHIM_ELF)],
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
        timeout=300,
    )
    out = proc.stdout or ""
    results: dict[int, str] = {}
    cur_addr: int | None = None
    buf: list[str] = []
    for line in out.splitlines():
        if line.startswith(MARKER_PREFIX):
            if cur_addr is not None:
                results[cur_addr] = "\n".join(buf)
            try:
                cur_addr = int(line[len(MARKER_PREFIX):].strip(), 16)
            except ValueError:
                cur_addr = None
            buf = []
        elif line.strip() == MARKER_END:
            if cur_addr is not None:
                results[cur_addr] = "\n".join(buf)
            cur_addr = None
            buf = []
        elif cur_addr is not None:
            buf.append(line)
    if cur_addr is not None:
        results[cur_addr] = "\n".join(buf)
    return results


def is_clean_decompilation(text: str) -> bool:
    t = text.strip()
    if not t:
        return False
    if "halt_baddata" in t:
        return False
    if "WARNING: r2ghidra returned empty output" in t:
        return False
    if "{" not in t or "}" not in t:
        return False
    return True


def main() -> int:
    if not ORIG_ELF.exists():
        print(f"ERROR: missing {ORIG_ELF}", file=sys.stderr)
        return 1
    if not CATALOG_JSON.exists():
        print(f"ERROR: missing {CATALOG_JSON}", file=sys.stderr)
        return 1

    print(f"Patching {ORIG_ELF.name} -> {SHIM_ELF.name} ...")
    stats = patch_elf_r5900_to_mips64(ORIG_ELF, SHIM_ELF)
    print("Patched instructions:", stats)

    catalog = json.loads(CATALOG_JSON.read_text(encoding="utf-8"))
    print(f"Loaded {len(catalog)} catalog entries.")

    chunks = [catalog[i : i + CHUNK_SIZE] for i in range(0, len(catalog), CHUNK_SIZE)]
    print(f"Running r2ghidra in {len(chunks)} chunks ({WORKERS} workers)...")

    raw_by_addr: dict[int, str] = {}
    with concurrent.futures.ThreadPoolExecutor(max_workers=WORKERS) as ex:
        futs = {ex.submit(run_r2_chunk, ch): idx for idx, ch in enumerate(chunks)}
        for fut in concurrent.futures.as_completed(futs):
            idx = futs[fut]
            try:
                res = fut.result()
                raw_by_addr.update(res)
                print(f"  chunk {idx + 1}/{len(chunks)} done ({len(res)} outputs)")
            except Exception as exc:
                print(f"  chunk {idx + 1}/{len(chunks)} FAILED: {exc}", file=sys.stderr)

    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for old in OUT_DIR.glob("shimmed_*.c"):
        old.unlink()

    buckets: dict[str, list[str]] = defaultdict(list)
    remaining: list[dict] = []
    recovered_count = 0

    for ent in sorted(catalog, key=lambda e: e["addr_int"]):
        addr = ent["addr_int"]
        raw = raw_by_addr.get(addr, "")
        if is_clean_decompilation(raw):
            cleaned = clean_function_text(raw, addr)
            bname = "shimmed_" + bucket_for_addr(addr)
            buckets[bname].append(cleaned)
            recovered_count += 1
        else:
            remaining.append(ent)

    for bname, funcs in sorted(buckets.items()):
        out_path = OUT_DIR / bname
        header = (
            f"/* Recovered via R5900->MIPS64 instruction shim ({bname}) */\n"
            f"#include \"mgs3_types.h\"\n\n"
        )
        out_path.write_text(header + "\n".join(funcs), encoding="utf-8")

    REMAINING_JSON.write_text(json.dumps(remaining, indent=2), encoding="utf-8")
    print(
        f"Done: recovered {recovered_count}/{len(catalog)} functions into "
        f"{len(buckets)} files under {OUT_DIR}; {len(remaining)} remain in {REMAINING_JSON.name}."
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
