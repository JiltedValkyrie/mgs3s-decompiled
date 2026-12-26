#!/usr/bin/env python3
"""Extract remaining Disc 1 (MGS3Subsistance1.iso) EE executables into orig/disc1_extra/:
  - abc_main.elf   (unpacked ABC/ABC.DAT, Guy Savage minigame, base 0x00100000)
  - netdown.elf    (unpacked NETDOWN.ELF, Konami download utility, base 0x00100000)
  - ntcnf_main.elf (raw plain ELF32 NTCNF/MAIN.ELF, PS2 Network Config)
Writes symbols/disc1_extra_manifest.json.
"""

from __future__ import annotations

import hashlib
import json
import struct
import sys
import zlib
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from extract_elf import (
    MAIN_BASE_VADDR,
    MAIN_ENTRY_VADDR,
    build_elf32,
    list_iso_entries,
    open_iso_stream,
    read_iso_file,
)

DEFAULT_DISC1_ISO = Path(
    r"D:\workspace\images\ps2\metal-gear-solid-3-subsistence_202210\DiscImageCreator\MGS3Subsistance1.iso"
)


def sha16(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()[:16]


def wrap_konami_main_elf(bin_bytes: bytes) -> bytes:
    size = len(bin_bytes)
    sections = [(".text", 1, 6, MAIN_BASE_VADDR, size)]
    return build_elf32(
        image=bin_bytes,
        base_vaddr=MAIN_BASE_VADDR,
        entry_vaddr=MAIN_ENTRY_VADDR,
        memsz=size,
        sections=sections,
        symbols=[("_start", MAIN_ENTRY_VADDR, 0x12, 1)],
    )


def main() -> int:
    iso_path = Path(sys.argv[1]) if len(sys.argv) > 1 else DEFAULT_DISC1_ISO
    if not iso_path.exists():
        print(f"ERROR: missing Disc 1 ISO: {iso_path}", file=sys.stderr)
        return 1

    out_dir = ROOT / "orig" / "disc1_extra"
    out_dir.mkdir(parents=True, exist_ok=True)
    entries: list[dict] = []

    read_at, close_fn = open_iso_stream(iso_path)
    try:
        idx = list_iso_entries(read_at)

        for name, iso_name in (("abc_main", "ABC/ABC.DAT"), ("netdown", "NETDOWN.ELF")):
            packed = read_iso_file(read_at, idx, iso_name)
            exp_sz = struct.unpack_from("<I", packed, 0x1000)[0]
            raw_bin = zlib.decompress(packed[0x1004:])
            if len(raw_bin) != exp_sz:
                raise ValueError(f"{iso_name}: inflated {len(raw_bin)} != expected {exp_sz}")
            elf_bytes = wrap_konami_main_elf(raw_bin)
            out_path = out_dir / f"{name}.elf"
            out_path.write_bytes(elf_bytes)
            entries.append(
                {
                    "name": name,
                    "iso_path": iso_name,
                    "elf_path": str(out_path.relative_to(ROOT)).replace("\\", "/"),
                    "base_vaddr": f"0x{MAIN_BASE_VADDR:08x}",
                    "entry_vaddr": f"0x{MAIN_ENTRY_VADDR:08x}",
                    "bin_bytes": len(raw_bin),
                    "elf_bytes": len(elf_bytes),
                    "sha256_16": sha16(elf_bytes),
                }
            )
            print(f"  OK {name:<12} ({iso_name})  bin={len(raw_bin):>9,} B  elf={len(elf_bytes):>9,} B")

        ntcnf = read_iso_file(read_at, idx, "NTCNF/MAIN.ELF")
        ntcnf_path = out_dir / "ntcnf_main.elf"
        ntcnf_path.write_bytes(ntcnf)
        e_entry = struct.unpack_from("<I", ntcnf, 24)[0]
        entries.append(
            {
                "name": "ntcnf_main",
                "iso_path": "NTCNF/MAIN.ELF",
                "elf_path": str(ntcnf_path.relative_to(ROOT)).replace("\\", "/"),
                "base_vaddr": "0x00100000",
                "entry_vaddr": f"0x{e_entry:08x}",
                "bin_bytes": len(ntcnf),
                "elf_bytes": len(ntcnf),
                "sha256_16": sha16(ntcnf),
            }
        )
        print(f"  OK ntcnf_main   (NTCNF/MAIN.ELF)  elf={len(ntcnf):>9,} B  entry=0x{e_entry:08x}")

        manifest = {
            "disc1_iso": str(iso_path),
            "binaries": entries,
            "abc_stage_dat": {
                "iso_path": "ABC/STAGE.DAT",
                "data_only_or_alt_header": True,
                "pages": ["init", "mgs00"],
                "note": "Uses 12-byte table entries (8B name + 4B sector), separate from MGS/STAGE.DAT 20-byte format.",
            },
        }
        man_path = ROOT / "symbols" / "disc1_extra_manifest.json"
        man_path.parent.mkdir(parents=True, exist_ok=True)
        man_path.write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
        print(f"\nWrote {man_path} ({len(entries)} ELFs).")
        return 0
    finally:
        close_fn()


if __name__ == "__main__":
    sys.exit(main())
