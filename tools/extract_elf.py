#!/usr/bin/env python3
"""Extract MGS3 Subsistence PAL (SLES_820.42) EE binary and stage overlays into ELF32 files."""

import argparse
import json
import os
import struct
import sys
import tomllib
import zipfile
import zlib
from pathlib import Path

SECTOR_BYTES = 2048
ISO_PVD_SECTOR = 16
MAIN_ELF_PATH = "SLES_820.42"
MAIN_BASE_VADDR = 0x00100000
MAIN_ENTRY_VADDR = 0x00100008
MAIN_ZLIB_HEADER_OFFSET = 0x1000
MAIN_ZLIB_DATA_OFFSET = 0x1004
MAIN_BSS_END = 0x00266C00
STAGE_ELF_BASE = 0x00266C00

MAIN_CMD_NAMES = {
    0x37C884: "cmd_load_37c884",
    0x6592A7: "cmd_chara_6592a7",
    0x3BD490: "cmd_trap_3bd490",
    0x082BC9: "cmd_082bc9",
    0x3822C7: "cmd_3822c7",
    0x6BB005: "cmd_6bb005",
    0xCCBDE3: "cmd_ccbde3",
    0x000D86: "cmd_if_000d86",
    0xA65DB5: "cmd_switch_a65db5",
    0x34648C: "cmd_eval_34648c",
    0x3311EC: "cmd_call_3311ec",
    0x8BE398: "cmd_return_8be398",
    0x3AB23B: "cmd_3ab23b",
}

VIRTUOUS_MISSION_STAGES = (
    "v001a",
    "v003a",
    "v004a",
    "v005a",
    "v006a",
    "v006b",
    "v007a",
)

MILESTONE_1_STAGES = (
    # Boot, Opening Title, Menus & Theater
    "init",
    "kyle_op",
    "title",
    "select",
    "theater",
    # Start of Operation Snake Eater
    "s000a_0",
    "s000a_1",
    "s001a",
    # Virtuous Mission Cutscenes & Hospital Transition
    "v000a_0",
    "v000a_1",
    "v001a_0",
    "v004a_0",
    "v005a_0",
    "v005a_1",
    "v005a_2",
    "v006a_0",
    "v007a_0",
    "v008a_0",
    # Virtuous Mission Gameplay (already extracted)
    "v001a",
    "v003a",
    "v004a",
    "v005a",
    "v006a",
    "v006b",
    "v007a",
)


def find_iso_member(zf: zipfile.ZipFile) -> str:
    """Return the first uncompressed .iso member inside the archive."""
    for info in zf.infolist():
        if info.filename.lower().endswith(".iso"):
            return info.filename
    raise FileNotFoundError("no .iso member found inside archive")


def open_iso_stream(disc_path: Path):
    """Return (read_fn, close_fn) for either a stored ISO inside a ZIP or a plain ISO."""
    if zipfile.is_zipfile(disc_path):
        zf = zipfile.ZipFile(disc_path, "r")
        member = find_iso_member(zf)
        info = zf.getinfo(member)
        if info.compress_type != zipfile.ZIP_STORED:
            zf.close()
            raise ValueError(f"{member} must be ZIP_STORED (uncompressed)")
        zf.close()
        raw = open(disc_path, "rb")
        raw.seek(info.header_offset)
        lh = raw.read(30)
        if lh[:4] != b"PK\x03\x04":
            raw.close()
            raise ValueError("invalid ZIP local file header")
        nlen, elen = struct.unpack_from("<HH", lh, 26)
        base_off = info.header_offset + 30 + nlen + elen

        def read_at(offset: int, size: int) -> bytes:
            raw.seek(base_off + offset)
            return raw.read(size)

        return read_at, raw.close

    raw = open(disc_path, "rb")

    def read_at(offset: int, size: int) -> bytes:
        raw.seek(offset)
        return raw.read(size)

    return read_at, raw.close


def list_iso_entries(read_at) -> dict[str, tuple[int, int]]:
    """Parse ISO 9660 directory tree and return {UPPER_PATH: (lba, size)}."""
    pvd = read_at(ISO_PVD_SECTOR * SECTOR_BYTES, SECTOR_BYTES)
    if pvd[1:6] != b"CD001":
        raise ValueError("missing ISO 9660 CD001 primary volume descriptor")
    root_rec = pvd[156 : 156 + pvd[156]]
    root_lba = struct.unpack_from("<I", root_rec, 2)[0]
    root_size = struct.unpack_from("<I", root_rec, 10)[0]

    files: dict[str, tuple[int, int]] = {}
    queue = [("", root_lba, root_size)]
    while queue:
        prefix, lba, size = queue.pop(0)
        buf = read_at(lba * SECTOR_BYTES, size)
        pos = 0
        while pos < len(buf):
            rec_len = buf[pos]
            if rec_len == 0:
                next_sec = ((pos // SECTOR_BYTES) + 1) * SECTOR_BYTES
                if next_sec >= len(buf):
                    break
                pos = next_sec
                continue
            ext_lba = struct.unpack_from("<I", buf, pos + 2)[0]
            ext_size = struct.unpack_from("<I", buf, pos + 10)[0]
            flags = buf[pos + 25]
            name_len = buf[pos + 32]
            raw_name = buf[pos + 33 : pos + 33 + name_len]
            pos += rec_len
            if raw_name in (b"\x00", b"\x01"):
                continue
            name = raw_name.decode("ascii", "replace").split(";")[0].upper()
            full = f"{prefix}/{name}" if prefix else name
            if flags & 0x02:
                queue.append((full, ext_lba, ext_size))
            else:
                files[full] = (ext_lba, ext_size)
    return files


def read_iso_file(read_at, index: dict[str, tuple[int, int]], path: str) -> bytes:
    key = path.strip("/").upper()
    if key not in index:
        raise FileNotFoundError(f"{path} not found in ISO image")
    lba, size = index[key]
    return read_at(lba * SECTOR_BYTES, size)


def decode_words(key: int, key_b: int, buf: bytearray, start: int, length: int) -> int:
    for i in range(length // 4):
        pos = start + i * 4
        word = struct.unpack_from("<I", buf, pos)[0] ^ key
        struct.pack_into("<I", buf, pos, word)
        key = (key * 0x02E90EDD + key_b) & 0xFFFFFFFF
    return key


def strcode(name: str) -> int:
    value = 0
    for ch in name.encode("ascii"):
        value = (((value >> 19) | (value << 5)) + ch) & 0xFFFFFF
    return value or 1


def list_stage_dat_names(stage_dat_bytes_fn) -> list[str]:
    """Decrypt STAGE.DAT index and return all stage names in order."""
    hdr = bytearray(stage_dat_bytes_fn(0, 16))
    ts = struct.unpack_from("<I", hdr, 0)[0]
    key_b = ts ^ 0xF0F0
    key = decode_words(ts, key_b, hdr, 4, 12)
    _, _, _, num_pages, _, _ = struct.unpack_from("<IHHHHI", hdr, 0)
    tbl = bytearray(stage_dat_bytes_fn(16, num_pages * 20))
    decode_words(key, key_b, tbl, 0, len(tbl))
    names: list[str] = []
    for i in range(num_pages):
        off = i * 20
        name = bytes(tbl[off : off + 16]).split(b"\x00", 1)[0].decode("ascii", "replace")
        if name:
            names.append(name)
    return names


def extract_stage_bin(stage_dat_bytes_fn, file_size: int, stage_name: str) -> bytes | None:
    """Decrypt STAGE.DAT index and requested stage page; return type-1 .bin bytes."""
    hdr = bytearray(stage_dat_bytes_fn(0, 16))
    ts = struct.unpack_from("<I", hdr, 0)[0]
    key_b = ts ^ 0xF0F0
    key = decode_words(ts, key_b, hdr, 4, 12)
    _, _, _, num_pages, _, _ = struct.unpack_from("<IHHHHI", hdr, 0)
    tbl = bytearray(stage_dat_bytes_fn(16, num_pages * 20))
    decode_words(key, key_b, tbl, 0, len(tbl))
    entries = []
    for i in range(num_pages):
        off = i * 20
        name = bytes(tbl[off : off + 16]).split(b"\x00", 1)[0].decode("ascii", "replace")
        sec = struct.unpack_from("<I", tbl, off + 16)[0]
        entries.append((name, sec))

    target_idx = next((i for i, (n, _) in enumerate(entries) if n == stage_name), None)
    if target_idx is None:
        return None
    start = entries[target_idx][1] * SECTOR_BYTES
    end = entries[target_idx + 1][1] * SECTOR_BYTES if target_idx + 1 < len(entries) else file_size
    page = bytearray(stage_dat_bytes_fn(start, end - start))

    def salted(fixed: int, val: int) -> int:
        return ((val << 7) + val + fixed) & 0xFFFFFFFF

    nh = strcode(stage_name)
    ka = (salted(0xA78925D9, nh) + ts) & 0xFFFFFFFF
    kb = salted(0x7A88FB59, nh)
    cnt_buf = bytearray(page[:4])
    decode_words(ka, kb, cnt_buf, 0, 4)
    num_tags = struct.unpack_from("<I", cnt_buf, 0)[0]
    decode_words(ka, kb, page, 0, 4 + num_tags * 8)

    tags = [struct.unpack_from("<Ii", page, 4 + i * 8) for i in range(num_tags)]
    cursor = 4 + num_tags * 8
    source = page
    base = cursor
    sec_start = 0
    sec_size = 0
    block_size = 0
    for i in range(num_tags - 1):
        tid, toff = tags[i]
        kind = tid >> 24
        if kind == 0x7F:
            if tid & 0xFFFFFF:
                sec_size = toff
                cursor += (-cursor) % SECTOR_BYTES
                sec_start = cursor
                source = page
                base = cursor
            else:
                cursor += block_size if block_size else toff
                block_size = 0
        elif kind == 0x7E:
            block_size = tid & 0xFFFFFF
            first_half = struct.unpack_from("<H", page, sec_start)[0]
            s = first_half ^ 0x9385
            bka = (((s ^ 0x6576) << 16) | s) & 0xFFFFFFFF
            bkb = (s * 0x0116) & 0xFFFFFFFF
            decode_words(bka, bkb, page, sec_start, block_size)
            page[sec_start : sec_start + 2] = b"\x78\x9c"
            dec = zlib.decompressobj(-zlib.MAX_WBITS)
            inflated = dec.decompress(bytes(page[sec_start + 2 : sec_start + block_size]))
            if len(inflated) != sec_size:
                raise ValueError(f"{stage_name}: inflated {len(inflated)} != expected {sec_size}")
            source = inflated
            base = 0
        elif kind in (0x00, 0x7D):
            continue
        elif kind == 0x01:
            next_off = tags[i + 1][1]
            size = max(0, next_off - toff)
            return bytes(source[base + toff : base + toff + size])
    return None


def align4(value: int) -> int:
    return (value + 3) & ~3


def build_elf32(
    image: bytes,
    base_vaddr: int,
    entry_vaddr: int,
    memsz: int,
    sections: list[tuple[str, int, int, int, int]],
    symbols: list[tuple[str, int, int, int]] | None = None,
) -> bytes:
    """Wrap raw flat MIPS image + section specs + symbols into an ET_EXEC ELF32 LE binary.

    sections entries: (name, sh_type, sh_flags, vaddr, size_bytes) within [base_vaddr, base_vaddr+len).
    symbols entries:  (name, st_value, st_info, st_shndx).
    """
    image_offset = 0x1000
    payload_end = image_offset + align4(len(image))

    # Build .strtab / .symtab if requested
    symbols = symbols or []
    strtab = bytearray(b"\x00")
    symtab = bytearray(b"\x00" * 16)  # STN_UNDEF
    for sym_name, st_value, st_info, st_shndx in symbols:
        name_off = len(strtab)
        strtab.extend(sym_name.encode("ascii") + b"\x00")
        symtab.extend(struct.pack("<IIIBBH", name_off, st_value, 0, st_info, 0, st_shndx))

    # Build .shstrtab
    sh_names = ["", *[s[0] for s in sections]]
    has_syms = bool(symbols)
    if has_syms:
        sh_names.extend([".symtab", ".strtab"])
    sh_names.append(".shstrtab")

    shstrtab = bytearray()
    name_offsets = {}
    for n in sh_names:
        if n not in name_offsets:
            name_offsets[n] = len(shstrtab)
            shstrtab.extend(n.encode("ascii") + b"\x00")

    cursor = payload_end
    symtab_off = cursor
    if has_syms:
        cursor = align4(cursor + len(symtab))
    strtab_off = cursor
    if has_syms:
        cursor = align4(cursor + len(strtab))
    shstrtab_off = cursor
    cursor = align4(cursor + len(shstrtab))
    shoff = cursor

    # Assemble section headers
    shdrs = [struct.pack("<10I", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)]  # SHT_NULL
    for sec_name, sh_type, sh_flags, vaddr, sec_size in sections:
        off = image_offset + (vaddr - base_vaddr)
        shdrs.append(
            struct.pack(
                "<10I",
                name_offsets[sec_name],
                sh_type,
                sh_flags,
                vaddr,
                off,
                sec_size,
                0,
                0,
                16,
                0,
            )
        )
    if has_syms:
        strtab_idx = 1 + len(sections) + 1
        shdrs.append(
            struct.pack(
                "<10I",
                name_offsets[".symtab"],
                2,  # SHT_SYMTAB
                0,
                0,
                symtab_off,
                len(symtab),
                strtab_idx,
                1,  # first non-local symbol
                4,
                16,
            )
        )
        shdrs.append(
            struct.pack(
                "<10I",
                name_offsets[".strtab"],
                3,  # SHT_STRTAB
                0,
                0,
                strtab_off,
                len(strtab),
                0,
                0,
                1,
                0,
            )
        )
    shstrndx = len(shdrs)
    shdrs.append(
        struct.pack(
            "<10I",
            name_offsets[".shstrtab"],
            3,  # SHT_STRTAB
            0,
            0,
            shstrtab_off,
            len(shstrtab),
            0,
            0,
            1,
            0,
        )
    )

    e_ident = b"\x7fELF" + bytes([1, 1, 1]) + b"\x00" * 9
    ehdr = struct.pack(
        "<16sHHIIIIIHHHHHH",
        e_ident,
        2,  # ET_EXEC
        8,  # EM_MIPS
        1,  # EV_CURRENT
        entry_vaddr,
        52,  # e_phoff
        shoff,
        0x20924001,  # MIPS3 / EABI32 / R5900
        52,
        32,
        1,
        40,
        len(shdrs),
        shstrndx,
    )
    phdr = struct.pack(
        "<8I",
        1,  # PT_LOAD
        image_offset,
        base_vaddr,
        base_vaddr,
        len(image),
        memsz,
        7,  # PF_R | PF_W | PF_X
        0x1000,
    )

    out = bytearray(shoff + len(shdrs) * 40)
    out[0:52] = ehdr
    out[52:84] = phdr
    out[image_offset : image_offset + len(image)] = image
    if has_syms:
        out[symtab_off : symtab_off + len(symtab)] = symtab
        out[strtab_off : strtab_off + len(strtab)] = strtab
    out[shstrtab_off : shstrtab_off + len(shstrtab)] = shstrtab
    for i, sh in enumerate(shdrs):
        out[shoff + i * 40 : shoff + (i + 1) * 40] = sh
    return bytes(out)


def load_toml_symbols(toml_path: Path, base_vaddr: int, bin_len: int) -> list[tuple[str, int, int, int]]:
    """Parse stubs and entry_points ('name@0xADDR') from a PS2Recomp TOML config."""
    with open(toml_path, "rb") as f:
        cfg = tomllib.load(f)
    general = cfg.get("general", {})
    raw_entries = list(general.get("stubs", [])) + list(general.get("entry_points", []))
    out: list[tuple[str, int, int, int]] = []
    for item in raw_entries:
        if not isinstance(item, str) or "@" not in item:
            continue
        name, addr_s = item.rsplit("@", 1)
        name = name.strip()
        try:
            addr = int(addr_s.strip(), 16)
        except ValueError:
            continue
        if base_vaddr <= addr < base_vaddr + bin_len:
            shndx = 1 if addr < 0x1A0000 else 3
            out.append((name, addr, 0x12, shndx))
    return out


def collect_main_symbols(
    main_bin: bytes,
    extra_symbols: list[tuple[str, int, int, int]] | None = None,
) -> list[tuple[str, int, int, int]]:
    """Extract known script command table symbols and optional TOML SDK symbols."""
    syms = [("_start", MAIN_ENTRY_VADDR, 0x12, 1)]  # STB_GLOBAL | STT_FUNC, .text
    seen_addrs: set[int] = {MAIN_ENTRY_VADDR}
    for table_va, count in ((0x1D66A0, 7), (0x1D6828, 6)):
        off = table_va - MAIN_BASE_VADDR
        for i in range(count):
            name_hash, code_va = struct.unpack_from("<II", main_bin, off + i * 8)
            if MAIN_BASE_VADDR <= code_va < MAIN_BASE_VADDR + len(main_bin) and code_va not in seen_addrs:
                sym_name = MAIN_CMD_NAMES.get(name_hash, f"cmd_{name_hash:06x}")
                shndx = 1 if code_va < 0x1A0000 else 3
                seen_addrs.add(code_va)
                syms.append((sym_name, code_va, 0x12, shndx))
    for sym_name, addr, st_info, shndx in (extra_symbols or []):
        if addr not in seen_addrs:
            seen_addrs.add(addr)
            syms.append((sym_name, addr, st_info, shndx))
    syms.sort(key=lambda s: s[1])
    return syms


def wrap_main_elf(main_bin: bytes, symbols: list[tuple[str, int, int, int]]) -> bytes:
    """Wrap decompressed main_00100000.bin (1,084,340 B) into ELF32."""
    total = len(main_bin)
    sections = [
        # (name, SHT_PROGBITS=1, flags: SHF_WRITE=1, SHF_ALLOC=2, SHF_EXECINSTR=4)
        (".text", 1, 6, 0x00100000, 0x000A0000),
        (".rodata", 1, 2, 0x001A0000, 0x00030000),
        (".text.extra", 1, 6, 0x001D0000, 0x0000E000),
        (".data", 1, 3, 0x001DE000, total - 0x000DE000),
    ]
    return build_elf32(
        main_bin,
        MAIN_BASE_VADDR,
        MAIN_ENTRY_VADDR,
        MAIN_BSS_END - MAIN_BASE_VADDR,
        sections,
        symbols,
    )


def wrap_stage_elf(stage_name: str, data: bytes) -> bytes | None:
    """Wrap stage overlay .bin into an ELF32 loaded at its header load_addr (0x00266C00)."""
    if len(data) < 0x20:
        return None
    load_addr, range_start, range_end, table_addr, _, _ = struct.unpack_from("<6I", data, 0)
    if load_addr != STAGE_ELF_BASE:
        return None
    symbols: list[tuple[str, int, int, int]] = []
    seen_addrs: set[int] = set()
    if table_addr >= load_addr:
        pos = table_addr - load_addr
        while pos + 8 <= len(data):
            word, code_va = struct.unpack_from("<II", data, pos)
            pos += 8
            if word == 0 and code_va == 0:
                break
            if (word >> 24) == 0 and load_addr <= code_va < load_addr + len(data):
                if code_va not in seen_addrs:
                    seen_addrs.add(code_va)
                    symbols.append((f"{stage_name}_{word:06x}", code_va, 0x12, 1))
    entry = symbols[0][1] if symbols else load_addr + 0x18
    memsz = max(len(data), max(range_end - load_addr, len(data)))
    sections = [(".text", 1, 6, load_addr, len(data))]
    return build_elf32(data, load_addr, entry, memsz, sections, symbols)


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--disc",
        default=os.environ.get("DISC_IMAGE"),
        help="path to PS2 disc ZIP or ISO (default: DISC_IMAGE env var)",
    )
    parser.add_argument("--out", default="orig", help="output directory (default: orig)")
    parser.add_argument(
        "--stages",
        action="store_true",
        help="also extract and ELF-wrap Virtuous Mission stage overlays (v001a..v007a)",
    )
    parser.add_argument(
        "--milestone-1",
        action="store_true",
        help="extract all 25 Milestone-1 stages (title, menus, theater, VM cutscenes/gameplay, start of OSE)",
    )
    parser.add_argument(
        "--all-disc-stages",
        action="store_true",
        help="extract all 151 stages listed in MGS/STAGE.DAT and write symbols/all_disc_stages.json",
    )
    parser.add_argument(
        "--stage-list",
        help="comma-separated list of stage names to extract from MGS/STAGE.DAT",
    )
    parser.add_argument(
        "--force",
        action="store_true",
        help="overwrite existing extracted stage .elf files",
    )
    parser.add_argument(
        "--symbols-toml",
        help="optional PS2Recomp TOML config to import stubs/entry_points symbols from",
    )
    parser.add_argument(
        "--symbols-dir",
        default="symbols",
        help="directory for generated main_symbols.txt and main_symbols.r2 (default: symbols)",
    )
    args = parser.parse_args(argv)
    if not args.disc:
        parser.error("pass --disc <path> or set DISC_IMAGE")

    disc_path = Path(args.disc)
    out_dir = Path(args.out)
    out_dir.mkdir(parents=True, exist_ok=True)

    read_at, close_disc = open_iso_stream(disc_path)
    try:
        index = list_iso_entries(read_at)
        main_bin_path = out_dir / "main_00100000.bin"
        main_elf_path = out_dir / "main_00100000.elf"
        sym_dir = Path(args.symbols_dir)
        sym_dir.mkdir(parents=True, exist_ok=True)

        if args.symbols_toml or args.force or not main_elf_path.exists():
            sles = read_iso_file(read_at, index, MAIN_ELF_PATH)
            (out_dir / MAIN_ELF_PATH).write_bytes(sles)

            expected_size = struct.unpack_from("<I", sles, MAIN_ZLIB_HEADER_OFFSET)[0]
            main_bin = zlib.decompress(sles[MAIN_ZLIB_DATA_OFFSET:])
            if len(main_bin) != expected_size:
                raise ValueError(f"decompressed {len(main_bin)} B != header {expected_size} B")

            extra_syms: list[tuple[str, int, int, int]] = []
            if args.symbols_toml:
                extra_syms = load_toml_symbols(Path(args.symbols_toml), MAIN_BASE_VADDR, len(main_bin))
                print(f"loaded {len(extra_syms)} symbols from {args.symbols_toml}")

            main_syms = collect_main_symbols(main_bin, extra_syms)
            (sym_dir / "main_symbols.txt").write_text(
                "".join(f"0x{addr:08x} {name}\n" for name, addr, _, _ in main_syms),
                encoding="utf-8",
            )
            (sym_dir / "main_symbols.r2").write_text(
                "".join(f"f sym.{name} @ 0x{addr:08x}\n" for name, addr, _, _ in main_syms),
                encoding="utf-8",
            )
            print(f"wrote {len(main_syms)} symbols to {sym_dir / 'main_symbols.txt'} and {sym_dir / 'main_symbols.r2'}")

            main_bin_path.write_bytes(main_bin)
            main_elf_path.write_bytes(wrap_main_elf(main_bin, main_syms))
            print(f"wrote {main_bin_path} ({len(main_bin)} B) and {main_elf_path}")
        else:
            print(f"skip main: {main_elf_path} already exists (pass --symbols-toml or --force to rebuild)")

        stage_lba, stage_size = index["MGS/STAGE.DAT"]

        def read_stage_dat(off: int, length: int) -> bytes:
            return read_at(stage_lba * SECTOR_BYTES + off, length)

        stage_names: list[str] = []
        if args.all_disc_stages:
            all_names = list_stage_dat_names(read_stage_dat)
            (sym_dir / "all_disc_stages.json").write_text(
                json.dumps(all_names, indent=2) + "\n", encoding="utf-8"
            )
            print(f"wrote {len(all_names)} disc stage names to {sym_dir / 'all_disc_stages.json'}")
            stage_names.extend(all_names)
        elif args.milestone_1:
            stage_names.extend(MILESTONE_1_STAGES)
        elif args.stages:
            stage_names.extend(VIRTUOUS_MISSION_STAGES)
        if args.stage_list:
            for s in args.stage_list.split(","):
                s = s.strip()
                if s and s not in stage_names:
                    stage_names.append(s)

        if stage_names:
            stages_dir = out_dir / "stages"
            stages_dir.mkdir(parents=True, exist_ok=True)

            for stage_name in stage_names:
                out_elf = stages_dir / f"{stage_name}.elf"
                if out_elf.exists() and not args.force:
                    print(f"skip {stage_name}: {out_elf} already exists")
                    continue
                try:
                    bin_bytes = extract_stage_bin(read_stage_dat, stage_size, stage_name)
                except Exception as exc:
                    print(f"error {stage_name}: {exc}")
                    continue
                if bin_bytes is None:
                    print(f"skip {stage_name}: no .bin in STAGE.DAT")
                    continue
                (stages_dir / f"{stage_name}.bin").write_bytes(bin_bytes)
                elf_bytes = wrap_stage_elf(stage_name, bin_bytes)
                if elf_bytes is not None:
                    out_elf.write_bytes(elf_bytes)
                    print(f"wrote {out_elf} ({len(bin_bytes)} B bin)")
                else:
                    print(f"skip {stage_name}: .bin not a 0x00266C00 overlay ({len(bin_bytes)} B)")
    finally:
        close_disc()
    return 0


if __name__ == "__main__":
    sys.exit(main())
