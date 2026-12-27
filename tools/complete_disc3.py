#!/usr/bin/env python3
"""Full 4-stage 100% decompilation runner for MGS3: Subsistence Disc 3 (Existence):
  1. SLES_820.50 unpacked (orig/disc3/sles_820_50_main.elf)
  2. All 4 MGS/STAGE_3.DAT overlays (orig/disc3/stages/*.elf)
Resumable: skips any binary with unresolved_stubs == 0 in its progress JSON unless --force.
"""

from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from decompile import write_progress_index
from decompile_extra import run_pipeline


def main() -> int:
    ap = argparse.ArgumentParser(description="Decompile all Disc 3 binaries to 100% clean src/.")
    ap.add_argument("--workers", type=int, default=6)
    ap.add_argument("--chunk-size", type=int, default=40)
    ap.add_argument("--force", action="store_true")
    args = ap.parse_args()

    man = json.loads((ROOT / "symbols" / "disc3_manifest.json").read_text(encoding="utf-8"))
    queue: list[tuple[str, str, Path]] = []

    if "sles_820_50_main" in man:
        queue.append(("disc3", "sles_820_50_main", ROOT / man["sles_820_50_main"]["elf_path"]))
    for ent in man.get("stage_3", {}).get("extracted", []):
        queue.append(("disc3_stages", ent["name"], ROOT / ent["elf_path"]))

    print(f"Disc 3 queue: {len(queue)} binary/binaries (workers={args.workers}).", flush=True)
    processed = 0
    for idx, (prefix, name, elf_path) in enumerate(queue, 1):
        prog_json = ROOT / "symbols" / prefix / f"{name}_progress.json"
        if not args.force and prog_json.exists():
            try:
                d = json.loads(prog_json.read_text(encoding="utf-8"))
                if d.get("unresolved_stubs") == 0:
                    print(f"[{idx}/{len(queue)}] SKIP {prefix}/{name} (already 100%)", flush=True)
                    continue
            except Exception:
                pass
        print(f"\n[{idx}/{len(queue)}] === {prefix}/{name} ===", flush=True)
        run_pipeline(elf_path, name, prefix, args.workers, args.chunk_size)
        processed += 1
        write_progress_index(use_cache=True)

    write_progress_index(use_cache=True)
    print(f"\nDisc 3 complete ({processed} processed).", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
