#!/usr/bin/env python3
"""Create temporary R5900->MIPS64 shim ELFs for stage overlays (never modifying orig/stages/*.elf),
run parallel r2ghidra (pdg) over cataloged R5900/VU0/MMI stubs, clean recovered functions into
src/stages/<stage>/r5900/shimmed_<bucket>.c, and write remaining unrecovered entries to
symbols/stages/<stage>_r5900_remaining.json."""

from __future__ import annotations

import os
import argparse
import concurrent.futures
import json
import struct
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from clean_main import clean_function_text
from clean_stages import stage_bucket_name
from decompile import MILESTONE_1_STAGES

ORIG_STAGES_DIR = ROOT / "orig" / "stages"
OUT_STAGES_DIR = ROOT / "src" / "stages"
SYMS_STAGES_DIR = ROOT / "symbols" / "stages"
R2_EXE = Path(os.environ.get("RADARE2_EXE", "radare2"))

SHF_EXECINSTR = 0x4
MARKER_PREFIX = "___MGS3_FUNC_BEGIN___"
MARKER_END = "___MGS3_FUNC_END___"


def patch_elf_r5900_stage(src: Path, dst: Path) -> dict[str, int]:
    data = bytearray(src.read_bytes())
    if data[:4] != b"\x7fELF" or data[4] != 1 or data[5] != 1:
        raise ValueError(f"Expected ELF32 LE input: {src}")

    e_shoff = struct.unpack_from("<I", data, 32)[0]
    e_shentsize, e_shnum = struct.unpack_from("<HH", data, 46)
    stats = {
        "mult_3op": 0,
        "multu_3op": 0,
        "mult1": 0,
        "lq": 0,
        "sq": 0,
        "ei": 0,
        "di": 0,
        "sync_p": 0,
    }

    for i in range(e_shnum):
        sh = e_shoff + i * e_shentsize
        _sh_type, sh_flags, _sh_addr, sh_offset, sh_size = struct.unpack_from("<IIIII", data, sh + 4)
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
                new_insn = (0x1C << 26) | (rs << 21) | (rt << 16) | (rd << 11) | 0x02
                stats["mult_3op"] += 1
            elif op == 0x00 and shamt == 0 and fn == 0x19 and rd != 0:
                new_insn = (0x1C << 26) | (rs << 21) | (rt << 16) | (rd << 11) | 0x02
                stats["multu_3op"] += 1
            elif op == 0x1C and shamt == 0 and fn == 0x18 and rd != 0:
                new_insn = (0x1C << 26) | (rs << 21) | (rt << 16) | (rd << 11) | 0x02
                stats["mult1"] += 1
            elif op == 0x1E:
                new_insn = (0x37 << 26) | (insn & 0x03FFFFFF)
                stats["lq"] += 1
            elif op == 0x1F:
                new_insn = (0x3F << 26) | (insn & 0x03FFFFFF)
                stats["sq"] += 1
            elif insn == 0x42000038:
                new_insn = 0x00000000
                stats["ei"] += 1
            elif insn == 0x42000039:
                new_insn = 0x00000000
                stats["di"] += 1
            elif insn == 0x0000040F:
                new_insn = 0x00000000
                stats["sync_p"] += 1

            if new_insn is not None:
                struct.pack_into("<I", data, pos, new_insn)

    dst.write_bytes(data)
    return stats


def run_r2_chunk(shim_elf: Path, entries: list[dict]) -> dict[int, str]:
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
        [str(R2_EXE), "-q", "-e", "scr.color=0", "-c", cmd_str, str(shim_elf)],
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


def recover_stage(stage: str, workers: int, chunk_size: int) -> tuple[int, int]:
    orig_elf = ORIG_STAGES_DIR / f"{stage}.elf"
    shim_elf = ORIG_STAGES_DIR / f"{stage}_r2shim.elf"
    catalog_json = SYMS_STAGES_DIR / f"{stage}_r5900_catalog.json"
    remaining_json = SYMS_STAGES_DIR / f"{stage}_r5900_remaining.json"
    out_dir = OUT_STAGES_DIR / stage / "r5900"

    if not orig_elf.exists():
        print(f"SKIP {stage}: missing {orig_elf}")
        return (0, 0)
    if not catalog_json.exists():
        print(f"SKIP {stage}: missing {catalog_json} (run clean_stages.py first)")
        return (0, 0)

    catalog = json.loads(catalog_json.read_text(encoding="utf-8"))
    if not catalog:
        print(f"SKIP {stage}: 0 catalog entries")
        return (0, 0)

    print(f"[{stage}] patching {orig_elf.name} ({len(catalog)} stubs)...")
    stats = patch_elf_r5900_stage(orig_elf, shim_elf)
    print(f"[{stage}] patched: {stats}")

    try:
        chunks = [catalog[i : i + chunk_size] for i in range(0, len(catalog), chunk_size)]
        raw_results: dict[int, str] = {}
        with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as ex:
            futs = [ex.submit(run_r2_chunk, shim_elf, ch) for ch in chunks]
            for idx, fut in enumerate(concurrent.futures.as_completed(futs), 1):
                try:
                    raw_results.update(fut.result())
                except Exception as exc:
                    print(f"[{stage}] chunk error: {exc}", file=sys.stderr)
                if idx % 5 == 0 or idx == len(chunks):
                    print(f"[{stage}] chunks {idx}/{len(chunks)}")

        grouped: dict[str, list[tuple[int, str]]] = defaultdict(list)
        remaining: list[dict] = []
        recovered = 0
        for ent in catalog:
            addr = ent["addr_int"]
            txt = raw_results.get(addr, "")
            if is_clean_decompilation(txt):
                cleaned = clean_function_text(txt, addr)
                grouped[stage_bucket_name(addr, prefix="shimmed")].append((addr, cleaned))
                recovered += 1
            else:
                remaining.append(ent)

        out_dir.mkdir(parents=True, exist_ok=True)
        for old in out_dir.glob("shimmed_*.c"):
            old.unlink()
        for fname, items in sorted(grouped.items()):
            items.sort(key=lambda x: x[0])
            hdr = (
                f"/* Recovered via temporary R5900->MIPS64 shim for {stage}.elf.\n"
                f" * Contains {len(items)} functions (zero halt_baddata / empty stubs).\n"
                f" */\n"
                f'#include "mgs3_types.h"\n\n'
            )
            (out_dir / fname).write_text(hdr + "\n".join(c for _, c in items), encoding="utf-8")

        remaining_json.write_text(json.dumps(remaining, indent=2) + "\n", encoding="utf-8")
        print(f"[{stage}] DONE: recovered={recovered}, remaining={len(remaining)} (buckets={len(grouped)})")
        return (recovered, len(remaining))
    finally:
        if shim_elf.exists():
            shim_elf.unlink()


def main() -> int:
    ap = argparse.ArgumentParser(description="R5900->MIPS64 shim recovery for stage overlay ELFs.")
    grp = ap.add_mutually_exclusive_group(required=True)
    grp.add_argument("--stages", help="Comma-separated stage names")
    grp.add_argument("--milestone1", action="store_true", help="Recover all 25 Milestone 1 stages")
    ap.add_argument("--workers", type=int, default=6)
    ap.add_argument("--chunk-size", type=int, default=40)
    args = ap.parse_args()

    stages = [s.strip() for s in args.stages.split(",") if s.strip()] if args.stages else list(MILESTONE_1_STAGES)
    tot_rec = tot_rem = 0
    for st in stages:
        r, m = recover_stage(st, args.workers, args.chunk_size)
        tot_rec += r
        tot_rem += m
    print(f"TOTAL: recovered={tot_rec}, remaining={tot_rem} across {len(stages)} stage(s).")
    return 0


if __name__ == "__main__":
    sys.exit(main())
