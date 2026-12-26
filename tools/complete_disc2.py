#!/usr/bin/env python3
"""Full 3-stage 100% decompilation runner for MGS3: Subsistence Disc 2:
  1. MGS/NET/MGS3_N.ELF (unpacked orig/disc2/net/mgs3_n_main.elf)
  2. All 32 MGS/STAGE_2.DAT overlays (orig/disc2/stages/*.elf)
  3. All 35 MGS/NET/STAGE_N.DAT overlays (orig/disc2/net_stages/*.elf)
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
    ap = argparse.ArgumentParser(description="Decompile all Disc 2 binaries to 100% clean src/.")
    ap.add_argument("--workers", type=int, default=4)
    ap.add_argument("--chunk-size", type=int, default=40)
    ap.add_argument("--force", action="store_true")
    args = ap.parse_args()

    man = json.loads((ROOT / "symbols" / "disc2_manifest.json").read_text(encoding="utf-8"))
    queue: list[tuple[str, str, Path]] = []

    if "mgs3_n_main" in man:
        queue.append(("disc2", "mgs3_n_main", ROOT / man["mgs3_n_main"]["elf_path"]))
    for ent in man.get("stage_2", {}).get("extracted", []):
        queue.append(("disc2_stages", ent["name"], ROOT / ent["elf_path"]))
    for ent in man.get("stage_n", {}).get("extracted", []):
        queue.append(("disc2_net_stages", ent["name"], ROOT / ent["elf_path"]))

    print(f"Disc 2 queue: {len(queue)} binary/binaries (workers={args.workers}).", flush=True)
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
        if processed == 1 or processed % 2 == 0 or idx == len(queue):
            write_progress_index(use_cache=True)

    write_progress_index(use_cache=True)
    print(f"\nDisc 2 complete ({processed} processed).", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
