#!/usr/bin/env python3
"""Reusable 3-stage 100% decompilation pipeline for extra PS2 ELFs:
  1. Function discovery (discover_mips_functions) + parallel r2ghidra -> decompiled/<prefix>/<name>/
  2. Auto-clean -> src/<prefix>/<name>/auto/ + R5900 catalog -> symbols/<prefix>/<name>_r5900_catalog.json
  3. Temporary R5900->MIPS64 shim recovery -> src/<prefix>/<name>/r5900/shimmed_*.c
  4. PS2Recomp ghidra_output CSV lift -> src/<prefix>/<name>/r5900/vu0_lifted_*.c
Writes symbols/<prefix>/<name>_progress.json with verified totals, dups, and leftovers.
"""

from __future__ import annotations

import os
import argparse
import bisect
import concurrent.futures
import json
import re
import shutil
import struct
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from clean_main import ADDR_RE, NAME_HDR_RE, clean_function_text
from clean_stages import stage_bucket_name
from decompile import DEFAULT_R2, EMPTY_WARNING, decompile_addresses, discover_mips_functions
from lift_r5900 import lift_from_ps2recomp_cpp
from recover_r5900_stages import is_clean_decompilation, patch_elf_r5900_stage, run_r2_chunk

PS2_RECOMP = Path(os.environ.get("PS2_RECOMP_EXE", "ps2_recomp"))
ADDR_TAG_RE = re.compile(r"//\s*@addr\s+0x([0-9a-fA-F]+)")
CPP_ADDR_RE = re.compile(r"_0x([0-9a-fA-F]+)\.cpp$")
LEFTOVER_TOKENS = ("_mm_", "_MM_SHUFFLE", "static_cast", "std::", "PS2Runtime", "dispatchGuestBranch", "ctx->in_delay_slot")


def get_text_end(elf_path: Path) -> int:
    data = elf_path.read_bytes()
    e_shoff = struct.unpack_from("<I", data, 32)[0]
    e_shentsize, e_shnum = struct.unpack_from("<HH", data, 46)
    best_end = 0
    for i in range(e_shnum):
        sh = e_shoff + i * e_shentsize
        _t, sh_flags, sh_addr, _off, sh_size = struct.unpack_from("<IIIII", data, sh + 4)
        if sh_flags & 0x4:
            best_end = max(best_end, sh_addr + sh_size)
    return best_end


def run_pipeline(elf_path: Path, name: str, out_prefix: str, workers: int, chunk_size: int) -> dict:
    decomp_dir = ROOT / "decompiled" / out_prefix / name
    src_dir = ROOT / "src" / out_prefix / name
    auto_dir = src_dir / "auto"
    r5900_dir = src_dir / "r5900"
    sym_dir = ROOT / "symbols" / out_prefix
    sym_dir.mkdir(parents=True, exist_ok=True)

    fn_cache = sym_dir / f"{name}_functions.json"
    print(f"\n=== [{out_prefix}/{name}] Stage 1: discover & r2ghidra ({elf_path.name}) ===", flush=True)
    if fn_cache.exists():
        raw_fn = json.loads(fn_cache.read_text(encoding="utf-8"))
        targets = [(int(x["addr_int"]), x.get("name", f"sub_{int(x['addr_int']):08x}")) for x in raw_fn]
    else:
        targets = discover_mips_functions(elf_path, fn_cache)
    print(f"[{name}] discovered {len(targets)} functions.", flush=True)

    decompile_addresses(
        DEFAULT_R2,
        elf_path,
        decomp_dir,
        targets,
        chunk_size=60,
        skip_existing=True,
        workers=workers,
    )

    print(f"[{name}] Stage 2: clean into src/{out_prefix}/{name}/auto/ ...", flush=True)
    target_addrs = {a for a, _ in targets}
    grouped: dict[str, list[tuple[int, str]]] = defaultdict(list)
    catalog: list[dict] = []
    clean_cnt = empty_cnt = halt_cnt = 0
    for p in sorted(decomp_dir.glob("*.c")):
        m = ADDR_RE.search(p.name)
        if not m:
            continue
        addr = int(m.group(1), 16)
        if addr not in target_addrs:
            continue
        raw = p.read_text(encoding="utf-8", errors="replace")
        nm = NAME_HDR_RE.search(raw[:400])
        fname = nm.group(1) if nm else p.stem
        if EMPTY_WARNING in raw[:512]:
            empty_cnt += 1
            catalog.append({"address": f"0x{addr:08x}", "addr_int": addr, "name": fname, "reason": "empty_stub"})
            continue
        if "halt_baddata" in raw:
            halt_cnt += 1
            catalog.append({"address": f"0x{addr:08x}", "addr_int": addr, "name": fname, "reason": "halt_baddata"})
            continue
        grouped[stage_bucket_name(addr)].append((addr, clean_function_text(raw, addr)))
        clean_cnt += 1

    auto_dir.mkdir(parents=True, exist_ok=True)
    for old in auto_dir.glob("*.c"):
        old.unlink()
    for bname, items in sorted(grouped.items()):
        items.sort(key=lambda x: x[0])
        hdr = f'/* Auto-cleaned {name}/{bname} ({len(items)} functions) */\n#include "mgs3_types.h"\n\n'
        (auto_dir / bname).write_text(hdr + "\n".join(c for _, c in items), encoding="utf-8")

    (sym_dir / f"{name}_r5900_catalog.json").write_text(json.dumps(catalog, indent=2) + "\n", encoding="utf-8")
    print(f"[{name}] clean={clean_cnt}, empty={empty_cnt}, halt={halt_cnt}", flush=True)

    # Stage 3: R5900->MIPS64 shim
    remaining = list(catalog)
    shimmed_cnt = 0
    if catalog:
        shim_elf = elf_path.with_name(f"{elf_path.stem}_r2shim.elf")
        try:
            print(f"[{name}] Stage 3: R5900 shim on {len(catalog)} stub(s)...", flush=True)
            stats = patch_elf_r5900_stage(elf_path, shim_elf)
            print(f"[{name}] patched: {stats}", flush=True)
            chunks = [catalog[i : i + chunk_size] for i in range(0, len(catalog), chunk_size)]
            raw_res: dict[int, str] = {}
            with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as ex:
                futs = [ex.submit(run_r2_chunk, shim_elf, ch) for ch in chunks]
                for fut in concurrent.futures.as_completed(futs):
                    try:
                        raw_res.update(fut.result())
                    except Exception as exc:
                        print(f"[{name}] shim chunk error: {exc}", file=sys.stderr)

            s_grouped: dict[str, list[tuple[int, str]]] = defaultdict(list)
            remaining = []
            for ent in catalog:
                addr = ent["addr_int"]
                txt = raw_res.get(addr, "")
                if is_clean_decompilation(txt):
                    s_grouped[stage_bucket_name(addr, prefix="shimmed")].append((addr, clean_function_text(txt, addr)))
                    shimmed_cnt += 1
                else:
                    remaining.append(ent)

            r5900_dir.mkdir(parents=True, exist_ok=True)
            for old in r5900_dir.glob("shimmed_*.c"):
                old.unlink()
            for bname, items in sorted(s_grouped.items()):
                items.sort(key=lambda x: x[0])
                hdr = f'/* R5900-shimmed {name}/{bname} ({len(items)} functions) */\n#include "mgs3_types.h"\n\n'
                (r5900_dir / bname).write_text(hdr + "\n".join(c for _, c in items), encoding="utf-8")
            print(f"[{name}] shimmed={shimmed_cnt}, remaining={len(remaining)}", flush=True)
        finally:
            if shim_elf.exists():
                shim_elf.unlink()

    # Stage 4: PS2Recomp ghidra_output CSV lift
    lifted_cnt = 0
    still_unres: list[dict] = []
    if remaining and PS2_RECOMP.exists():
        tmp_dir = ROOT / "recomp_tmp" / name
        try:
            print(f"[{name}] Stage 4: PS2Recomp ghidra_output CSV lift for {len(remaining)} stub(s)...", flush=True)
            text_end = get_text_end(elf_path)
            sorted_starts = sorted({a for a, _ in targets} | {e["addr_int"] for e in remaining})
            tmp_dir.mkdir(parents=True, exist_ok=True)
            csv_path = tmp_dir / f"{name}.csv"
            toml_path = tmp_dir / f"{name}.toml"
            out_dir = tmp_dir / "out"
            out_dir.mkdir(parents=True, exist_ok=True)

            rows = ["Name,Start,End,Size"]
            # Ensure ELF entry point is registered so ps2_recomp never aborts with
            # "No entry function name available for registration."
            e_entry = struct.unpack_from("<I", elf_path.read_bytes(), 24)[0]
            csv_addrs = {e["addr_int"] for e in remaining}
            if e_entry not in csv_addrs and e_entry < text_end:
                idx = bisect.bisect_right(sorted_starts, e_entry)
                next_a = sorted_starts[idx] if idx < len(sorted_starts) else text_end
                end = min(next_a, e_entry + 0x8000, text_end) & ~3
                if end <= e_entry:
                    end = min(e_entry + 4, text_end)
                if end > e_entry:
                    rows.append(f"_start,0x{e_entry:08x},0x{end:08x},{end - e_entry}")
            for e in sorted(remaining, key=lambda x: x["addr_int"]):
                addr = e["addr_int"]
                idx = bisect.bisect_right(sorted_starts, addr)
                next_a = sorted_starts[idx] if idx < len(sorted_starts) else text_end
                end = min(next_a, addr + 0x8000, text_end) & ~3
                if end <= addr:
                    end = min(addr + 4, text_end)
                if end > addr:
                    rows.append(f"sub_{addr:08X},0x{addr:08x},0x{end:08x},{end - addr}")
            csv_path.write_text("\n".join(rows) + "\n", encoding="utf-8")

            toml_path.write_text(
                "[general]\n"
                f'input = "{elf_path.as_posix()}"\n'
                f'ghidra_output = "{csv_path.as_posix()}"\n'
                f'output = "{out_dir.as_posix()}/"\n'
                "single_file_output = false\n"
                "patch_syscalls = false\n"
                "patch_cop0 = true\n"
                "patch_cache = true\n",
                encoding="utf-8",
            )
            r = subprocess.run(
                [str(PS2_RECOMP), str(toml_path)],
                capture_output=True,
                text=True,
                encoding="utf-8",
                errors="replace",
                timeout=600,
            )
            cpp_map: dict[int, Path] = {}
            if r.returncode == 0:
                for cp in out_dir.glob("*.cpp"):
                    m = CPP_ADDR_RE.search(cp.name)
                    if m:
                        cpp_map[int(m.group(1), 16)] = cp
            else:
                print(f"[{name}] ps2_recomp failed rc={r.returncode}: {r.stderr[:240]}", file=sys.stderr)

            l_grouped: dict[str, list[str]] = defaultdict(list)
            for e in sorted(remaining, key=lambda x: x["addr_int"]):
                addr = e["addr_int"]
                cp = cpp_map.get(addr)
                if cp is None:
                    still_unres.append(e)
                    continue
                l_grouped[stage_bucket_name(addr, prefix="vu0_lifted")].append(
                    lift_from_ps2recomp_cpp(cp, addr, e.get("name", f"sub_{addr:08x}"))
                )
                lifted_cnt += 1

            r5900_dir.mkdir(parents=True, exist_ok=True)
            for old in r5900_dir.glob("vu0_lifted_*.c"):
                old.unlink()
            for bname, funcs in sorted(l_grouped.items()):
                hdr = f'/* Lifted R5900/VU0/MMI {name}/{bname} */\n#include "mgs3_types.h"\n#include "mgs3_vu0.h"\n\n'
                (r5900_dir / bname).write_text(hdr + "\n".join(funcs), encoding="utf-8")
            print(f"[{name}] lifted={lifted_cnt}, unresolved={len(still_unres)}", flush=True)
        finally:
            if tmp_dir.exists():
                shutil.rmtree(tmp_dir, ignore_errors=True)
    else:
        still_unres = remaining

    # Verification pass
    all_addrs: list[str] = []
    leftovers: dict[str, int] = {t: 0 for t in LEFTOVER_TOKENS}
    for p in src_dir.rglob("*.c"):
        txt = p.read_text(encoding="utf-8", errors="replace")
        all_addrs.extend(ADDR_TAG_RE.findall(txt))
        for t in LEFTOVER_TOKENS:
            leftovers[t] += txt.count(t)
    uniq = len({a.lower() for a in all_addrs})
    stats_out = {
        "name": name,
        "elf_path": str(elf_path.resolve().relative_to(ROOT)).replace("\\", "/"),
        "total_functions": len(targets),
        "raw_decompiled_c": clean_cnt + halt_cnt,
        "raw_empty_stubs": empty_cnt,
        "auto_clean": clean_cnt,
        "shimmed": shimmed_cnt,
        "lifted": lifted_cnt,
        "clean_src_files": uniq,
        "unresolved_stubs": len(still_unres),
        "dups": len(all_addrs) - uniq,
        "leftovers": {k: v for k, v in leftovers.items() if v},
    }
    (sym_dir / f"{name}_progress.json").write_text(json.dumps(stats_out, indent=2) + "\n", encoding="utf-8")
    print(f"[{name}] DONE: clean={uniq}/{len(targets)}, unresolved={len(still_unres)}, dups={stats_out['dups']}, leftovers={stats_out['leftovers']}", flush=True)
    return stats_out


def main() -> int:
    ap = argparse.ArgumentParser(description="Full 3-stage decompilation pipeline for extra PS2 ELFs.")
    ap.add_argument("--manifest", help="Manifest JSON (e.g. symbols/disc1_extra_manifest.json)")
    ap.add_argument("--out-prefix", default="disc1_extra")
    ap.add_argument("--workers", type=int, default=6)
    ap.add_argument("--chunk-size", type=int, default=40)
    args = ap.parse_args()

    if not args.manifest:
        ap.error("--manifest is required")
    man = json.loads(Path(args.manifest).read_text(encoding="utf-8"))
    for ent in man.get("binaries", []):
        elf_path = ROOT / ent["elf_path"]
        run_pipeline(elf_path, ent["name"], args.out_prefix, args.workers, args.chunk_size)
    return 0


if __name__ == "__main__":
    sys.exit(main())
