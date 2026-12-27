#!/usr/bin/env python3
"""Extract MGS3: Subsistence Disc 3 (MGS3Subsistance3.iso, SLES_820.50 Existence) binaries into orig/disc3/:
  - Extract SLES_820.50 -> orig/disc3/SLES_820.50
  - Inflate Konami zlib payload -> orig/disc3/sles_820_50_main.elf (base 0x00100000, entry 0x00100008)
  - Compare unpacked bytes against Disc 1 orig/main_00100000.bin
  - Extract all MGS/STAGE_3.DAT overlays -> orig/disc3/stages/<name>.elf
  - Write symbols/disc3_manifest.json
"""

from __future__ import annotations

import hashlib
import json
import os
import struct
import sys
import zlib
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from extract_disc1_extra import wrap_konami_main_elf
from extract_disc2 import extract_stage_archive, sha16
from extract_elf import (
    MAIN_BASE_VADDR,
    MAIN_ENTRY_VADDR,
    list_iso_entries,
    open_iso_stream,
    read_iso_file,
)

DEFAULT_DISC3_ISO = Path(os.environ.get("MGS3_DISC3_ISO", "MGS3Subsistance3.iso"))


def main() -> int:
    iso_path = Path(sys.argv[1]) if len(sys.argv) > 1 else DEFAULT_DISC3_ISO
    if not iso_path.exists():
        print(f"ERROR: missing Disc 3 ISO: {iso_path}", file=sys.stderr)
        return 1

    disc3_dir = ROOT / "orig" / "disc3"
    disc3_dir.mkdir(parents=True, exist_ok=True)

    print(f"Opening {iso_path} ...")
    read_at, close_fn = open_iso_stream(iso_path)
    try:
        idx = list_iso_entries(read_at)

        # 1. Extract & unpack SLES_820.50
        sles50 = read_iso_file(read_at, idx, "SLES_820.50")
        sles_path = disc3_dir / "SLES_820.50"
        sles_path.write_bytes(sles50)

        exp_sz = struct.unpack_from("<I", sles50, 0x1000)[0]
        raw_bin = zlib.decompress(sles50[0x1004:])
        if len(raw_bin) != exp_sz:
            raise ValueError(f"SLES_820.50: inflated {len(raw_bin)} != expected {exp_sz}")

        main_elf_bytes = wrap_konami_main_elf(raw_bin)
        main_elf_path = disc3_dir / "sles_820_50_main.elf"
        main_elf_path.write_bytes(main_elf_bytes)

        diff_bytes_vs_disc1 = None
        code_identical_from_0x100008 = None
        disc1_bin_path = ROOT / "orig" / "main_00100000.bin"
        if disc1_bin_path.exists():
            bin42 = disc1_bin_path.read_bytes()
            if len(bin42) == len(raw_bin):
                diffs = [i for i, (a, b) in enumerate(zip(bin42, raw_bin)) if a != b]
                diff_bytes_vs_disc1 = len(diffs)
                code_identical_from_0x100008 = all(o < 8 for o in diffs)

        print(
            f"SLES_820.50: packed={len(sles50):,} B  bin={len(raw_bin):,} B  elf={len(main_elf_bytes):,} B  "
            f"sha256_16={sha16(main_elf_bytes)}  diff_bytes_vs_disc1={diff_bytes_vs_disc1}  "
            f"code_identical_from_0x100008={code_identical_from_0x100008}"
        )

        # 2. Extract MGS/STAGE_3.DAT
        print("\n=== Extracting MGS/STAGE_3.DAT ===")
        st3_ok, st3_skip = extract_stage_archive(
            read_at, idx, "MGS/STAGE_3.DAT", disc3_dir / "stages"
        )

        manifest = {
            "disc3_iso": "<DISC3_ISO>",
            "sles_820_50": {
                "size": len(sles50),
                "sha256_16": sha16(sles50),
                "path": "orig/disc3/SLES_820.50",
            },
            "sles_820_50_main": {
                "name": "sles_820_50_main",
                "base_vaddr": f"0x{MAIN_BASE_VADDR:08x}",
                "entry_vaddr": f"0x{MAIN_ENTRY_VADDR:08x}",
                "bin_bytes": len(raw_bin),
                "elf_bytes": len(main_elf_bytes),
                "sha256_16": sha16(main_elf_bytes),
                "elf_path": "orig/disc3/sles_820_50_main.elf",
                "diff_bytes_vs_disc1": diff_bytes_vs_disc1,
                "code_identical_from_0x100008": code_identical_from_0x100008,
            },
            "stage_3": {"extracted": st3_ok, "skipped": st3_skip},
        }
        man_path = ROOT / "symbols" / "disc3_manifest.json"
        man_path.parent.mkdir(parents=True, exist_ok=True)
        man_path.write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
        print(
            f"\nDone: sles_820_50_main=1 ok, STAGE_3={len(st3_ok)} ok ({len(st3_skip)} skip), "
            f"manifest={man_path}"
        )
        return 0
    finally:
        close_fn()


if __name__ == "__main__":
    sys.exit(main())
