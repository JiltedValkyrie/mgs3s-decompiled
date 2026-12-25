#!/usr/bin/env python3
"""Complete Disc 1 stage overlay cleanup, R5900/MIPS64 shim recovery, and PS2Recomp lifting.

Processes all 25 Milestone 1 stages first, then all 125 Phase 2 stages from
symbols/all_disc_stages.json (skipping 'net' which has 0 functions).
Updates PROGRESS.md via decompile.write_progress_index() throughout.
"""

from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from clean_stages import clean_one_stage
from decompile import MILESTONE_1_STAGES, load_all_disc_stages, write_progress_index
from lift_r5900_stages import lift_stage
from recover_r5900_stages import recover_stage

SYMS_STAGES_DIR = ROOT / "symbols" / "stages"


def main() -> int:
    ap = argparse.ArgumentParser(description="Complete Disc 1 stage overlays -> clean src/stages/ + PROGRESS.md.")
    ap.add_argument("--workers", type=int, default=6)
    ap.add_argument("--chunk-size", type=int, default=40)
    ap.add_argument("--force", action="store_true", help="Re-process stages that already have unresolved.json")
    ap.add_argument("--milestone1-only", action="store_true")
    args = ap.parse_args()

    m1 = list(MILESTONE_1_STAGES)
    m1_set = set(m1)
    if args.milestone1_only:
        ordered = m1
    else:
        p2 = [s for s in load_all_disc_stages() if s not in m1_set and s != "net"]
        ordered = m1 + p2

    print(f"Disc 1 completion queue: {len(ordered)} stage(s) (workers={args.workers}).", flush=True)
    processed = 0
    for idx, st in enumerate(ordered, 1):
        unres_json = SYMS_STAGES_DIR / f"{st}_r5900_unresolved.json"
        if not args.force and unres_json.exists():
            print(f"[{idx}/{len(ordered)}] SKIP {st} (already done)", flush=True)
            continue
        print(f"\n[{idx}/{len(ordered)}] === {st} ===", flush=True)
        cat_json = SYMS_STAGES_DIR / f"{st}_r5900_catalog.json"
        if args.force or not cat_json.exists():
            clean_one_stage(st)
        rem_json = SYMS_STAGES_DIR / f"{st}_r5900_remaining.json"
        if args.force or not rem_json.exists():
            recover_stage(st, args.workers, args.chunk_size)
        lift_stage(st, allow_recomp=True)
        processed += 1
        if st in m1_set or processed % 5 == 0 or idx == len(ordered):
            write_progress_index(use_cache=True)

    write_progress_index(use_cache=True)
    print(f"\nDisc 1 completion pass finished ({processed} stage(s) processed).", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
