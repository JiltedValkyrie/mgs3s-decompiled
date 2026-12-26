#!/usr/bin/env python3
"""Auto-clean raw Ghidra stage overlay decompilations (decompiled/stages/<stage>/*.c)
into bucketed files under src/stages/<stage>/auto/ and write R5900/VU0/MMI stub catalogs
to symbols/stages/<stage>_r5900_catalog.json."""

from __future__ import annotations

import os
import argparse
import json
import re
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from clean_main import ADDR_RE, NAME_HDR_RE, clean_function_text
from decompile import MILESTONE_1_STAGES

DECOMP_STAGES_DIR = ROOT / "decompiled" / "stages"
OUT_STAGES_DIR = ROOT / "src" / "stages"
SYMS_STAGES_DIR = ROOT / "symbols" / "stages"
RECOMP_OUT_DIR = Path(os.environ.get("PS2RECOMP_OUT", "ps2recomp/out"))

BUCKET_SIZE = 0x40000  # 256 KiB


def stage_bucket_name(addr: int, prefix: str = "stage") -> str:
    base = addr & ~(BUCKET_SIZE - 1)
    return f"{prefix}_{base:08x}.c"


def clean_one_stage(stage: str) -> tuple[int, int, int]:
    in_dir = DECOMP_STAGES_DIR / stage
    if not in_dir.is_dir():
        print(f"SKIP {stage}: missing {in_dir}")
        return (0, 0, 0)

    recomp_by_addr: dict[int, str] = {}
    recomp_dir = RECOMP_OUT_DIR / stage
    if recomp_dir.is_dir():
        for p in recomp_dir.glob("*.cpp"):
            m = re.search(r"_0x([0-9a-fA-F]+)\.cpp$", p.name)
            if m:
                recomp_by_addr[int(m.group(1), 16)] = str(p)

    grouped: dict[str, list[tuple[int, str]]] = defaultdict(list)
    catalog: list[dict] = []
    clean_count = 0

    for p in sorted(in_dir.glob("*.c")):
        m = ADDR_RE.search(p.name)
        if not m:
            continue
        addr = int(m.group(1), 16)
        raw = p.read_text(encoding="utf-8", errors="replace")
        nm = NAME_HDR_RE.search(raw[:400])
        name = nm.group(1) if nm else p.stem

        if "WARNING: r2ghidra returned empty output" in raw[:512]:
            catalog.append(
                {
                    "address": f"0x{addr:08x}",
                    "addr_int": addr,
                    "name": name,
                    "reason": "empty_stub",
                    "decomp_file": p.as_posix(),
                    "ps2recomp_cpp": recomp_by_addr.get(addr),
                }
            )
            continue

        if "halt_baddata" in raw:
            catalog.append(
                {
                    "address": f"0x{addr:08x}",
                    "addr_int": addr,
                    "name": name,
                    "reason": "halt_baddata",
                    "decomp_file": p.as_posix(),
                    "ps2recomp_cpp": recomp_by_addr.get(addr),
                }
            )
            continue

        cleaned = clean_function_text(raw, addr)
        grouped[stage_bucket_name(addr)].append((addr, cleaned))
        clean_count += 1

    out_dir = OUT_STAGES_DIR / stage / "auto"
    out_dir.mkdir(parents=True, exist_ok=True)
    for old in out_dir.glob("*.c"):
        old.unlink()

    for fname, items in sorted(grouped.items()):
        items.sort(key=lambda x: x[0])
        header = (
            f"/* Auto-cleaned from decompiled/stages/{stage}/ by tools/clean_stages.py.\n"
            f" * Contains {len(items)} functions (zero unaff_/in_ra/stack0x boilerplate).\n"
            f" */\n"
            f'#include "mgs3_types.h"\n\n'
        )
        body = "\n".join(code for _, code in items)
        (out_dir / fname).write_text(header + body, encoding="utf-8")

    SYMS_STAGES_DIR.mkdir(parents=True, exist_ok=True)
    catalog.sort(key=lambda x: x["addr_int"])
    (SYMS_STAGES_DIR / f"{stage}_r5900_catalog.json").write_text(
        json.dumps(catalog, indent=2) + "\n", encoding="utf-8"
    )
    n_empty = sum(1 for x in catalog if x["reason"] == "empty_stub")
    n_halt = sum(1 for x in catalog if x["reason"] == "halt_baddata")
    print(f"  {stage:<10} clean={clean_count:>5}  empty={n_empty:>4}  halt={n_halt:>4}  buckets={len(grouped)}")
    return (clean_count, n_empty, n_halt)


def main() -> int:
    ap = argparse.ArgumentParser(description="Clean decompiled stage overlays into src/stages/<stage>/auto/.")
    grp = ap.add_mutually_exclusive_group(required=True)
    grp.add_argument("--stages", help="Comma-separated list of stage names")
    grp.add_argument("--milestone1", action="store_true", help="Clean all 25 Milestone 1 stages")
    grp.add_argument("--all", action="store_true", help="Clean every directory under decompiled/stages/")
    args = ap.parse_args()

    if args.stages:
        stages = [s.strip() for s in args.stages.split(",") if s.strip()]
    elif args.milestone1:
        stages = list(MILESTONE_1_STAGES)
    else:
        stages = sorted(p.name for p in DECOMP_STAGES_DIR.iterdir() if p.is_dir())

    print(f"Cleaning {len(stages)} stage(s)...")
    tot_c = tot_e = tot_h = 0
    for st in stages:
        c, e, h = clean_one_stage(st)
        tot_c += c
        tot_e += e
        tot_h += h
    print(f"Done: {tot_c} clean, {tot_e} empty_stub, {tot_h} halt_baddata across {len(stages)} stage(s).")
    return 0


if __name__ == "__main__":
    sys.exit(main())
