#!/usr/bin/env python3
"""Extract MGS3: Subsistence Disc 2 (MGS3Subsistance2.iso) binaries into orig/disc2/:
  - Verify SLES_820.43 matches Disc 1 SLES_820.42
  - Extract all MGS/STAGE_2.DAT overlays -> orig/disc2/stages/<name>.elf
  - Extract MGS/NET/MGS3_N.ELF -> orig/disc2/net/MGS3_N.ELF
  - Extract all MGS/NET/STAGE_N.DAT overlays -> orig/disc2/net_stages/<name>.elf
  - Write symbols/disc2_manifest.json
"""

from __future__ import annotations

import hashlib
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from extract_elf import (
    SECTOR_BYTES,
    STAGE_ELF_BASE,
    build_elf32,
    extract_stage_bin,
    list_iso_entries,
    list_stage_dat_names,
    open_iso_stream,
    read_iso_file,
)

DEFAULT_DISC2_ISO = Path(
    r"D:\workspace\images\ps2\metal-gear-solid-3-subsistence_202210\DiscImageCreator\MGS3Subsistance2.iso"
)
DISC1_SLES_SHA16 = "bc42dbfcff77cb97"
SHF_ALLOC = 0x2
SHF_EXECINSTR = 0x4
SHT_PROGBITS = 1


def sha16(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()[:16]


def wrap_stage_elf(bin_bytes: bytes, stage_name: str) -> bytes:
    size = len(bin_bytes)
    sections = [(".text", SHT_PROGBITS, SHF_ALLOC | SHF_EXECINSTR, STAGE_ELF_BASE, size)]
    return build_elf32(
        image=bin_bytes,
        base_vaddr=STAGE_ELF_BASE,
        entry_vaddr=STAGE_ELF_BASE,
        memsz=size,
        sections=sections,
    )


def extract_stage_archive(
    read_at,
    idx: dict[str, tuple[int, int]],
    dat_path: str,
    out_dir: Path,
) -> tuple[list[dict], list[str]]:
    out_dir.mkdir(parents=True, exist_ok=True)
    lba, file_size = idx[dat_path.upper()]

    def rd(off: int, n: int) -> bytes:
        return read_at(lba * SECTOR_BYTES + off, n)

    names = list_stage_dat_names(rd)
    extracted: list[dict] = []
    skipped: list[str] = []

    for name in names:
        try:
            blob = extract_stage_bin(rd, file_size, name)
        except Exception as exc:
            print(f"  SKIP {dat_path}/{name}: {exc}")
            skipped.append(name)
            continue
        if not blob:
            print(f"  SKIP {dat_path}/{name}: no type-1 .bin")
            skipped.append(name)
            continue
        elf_bytes = wrap_stage_elf(blob, name)
        out_path = out_dir / f"{name}.elf"
        out_path.write_bytes(elf_bytes)
        extracted.append(
            {
                "name": name,
                "bin_bytes": len(blob),
                "elf_bytes": len(elf_bytes),
                "sha256_16": sha16(elf_bytes),
                "elf_path": str(out_path.relative_to(ROOT)).replace("\\", "/"),
            }
        )
        print(f"  OK {name:<16} bin={len(blob):>9,} B  elf={len(elf_bytes):>9,} B")

    return extracted, skipped


def main() -> int:
    iso_path = Path(sys.argv[1]) if len(sys.argv) > 1 else DEFAULT_DISC2_ISO
    if not iso_path.exists():
        print(f"ERROR: missing Disc 2 ISO: {iso_path}", file=sys.stderr)
        return 1

    print(f"Opening {iso_path} ...")
    read_at, close_fn = open_iso_stream(iso_path)
    try:
        idx = list_iso_entries(read_at)

        # 1. Verify SLES_820.43 matches Disc 1 SLES_820.42
        sles43 = read_iso_file(read_at, idx, "SLES_820.43")
        sles_hash = sha16(sles43)
        print(f"SLES_820.43: {len(sles43):,} B  sha256_16={sles_hash}  matches_disc1={sles_hash == DISC1_SLES_SHA16}")

        # 2. Extract MGS/NET/MGS3_N.ELF (plain ELF32)
        net_dir = ROOT / "orig" / "disc2" / "net"
        net_dir.mkdir(parents=True, exist_ok=True)
        mgs3_n = read_iso_file(read_at, idx, "MGS/NET/MGS3_N.ELF")
        net_elf_path = net_dir / "MGS3_N.ELF"
        net_elf_path.write_bytes(mgs3_n)
        print(f"MGS/NET/MGS3_N.ELF: {len(mgs3_n):,} B  magic={mgs3_n[:4]!r}  sha256_16={sha16(mgs3_n)}")

        # 3. Extract MGS/STAGE_2.DAT
        print("\n=== Extracting MGS/STAGE_2.DAT ===")
        st2_ok, st2_skip = extract_stage_archive(
            read_at, idx, "MGS/STAGE_2.DAT", ROOT / "orig" / "disc2" / "stages"
        )

        # 4. Extract MGS/NET/STAGE_N.DAT
        print("\n=== Extracting MGS/NET/STAGE_N.DAT ===")
        stn_ok, stn_skip = extract_stage_archive(
            read_at, idx, "MGS/NET/STAGE_N.DAT", ROOT / "orig" / "disc2" / "net_stages"
        )

        manifest = {
            "disc2_iso": str(iso_path),
            "sles_820_43": {
                "size": len(sles43),
                "sha256_16": sles_hash,
                "matches_disc1_sles_820_42": sles_hash == DISC1_SLES_SHA16,
            },
            "mgs3_n_elf": {
                "size": len(mgs3_n),
                "sha256_16": sha16(mgs3_n),
                "is_elf": mgs3_n[:4] == b"\x7fELF",
                "elf_path": "orig/disc2/net/MGS3_N.ELF",
            },
            "stage_2": {"extracted": st2_ok, "skipped": st2_skip},
            "stage_n": {"extracted": stn_ok, "skipped": stn_skip},
        }
        man_path = ROOT / "symbols" / "disc2_manifest.json"
        man_path.parent.mkdir(parents=True, exist_ok=True)
        man_path.write_text(json.dumps(manifest, indent=2) + "\n", encoding="utf-8")
        print(
            f"\nDone: STAGE_2={len(st2_ok)} ok ({len(st2_skip)} skip), "
            f"STAGE_N={len(stn_ok)} ok ({len(stn_skip)} skip), manifest={man_path}"
        )
        return 0
    finally:
        close_fn()


if __name__ == "__main__":
    sys.exit(main())
