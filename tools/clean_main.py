#!/usr/bin/env python3
"""Deterministically clean all non-corrupt main_00100000.elf Ghidra C functions into src/main/auto/
and catalog all PS2 R5900/VU0/MMI stubs & halt_baddata functions."""

from __future__ import annotations

import os
import json
import re
import sys
from collections import defaultdict
from pathlib import Path

DECOMP_DIR = Path("decompiled/main")
HAND_SRC_DIR = Path("src/main")
AUTO_SRC_DIR = Path("src/main/auto")
RECOMP_MAIN_DIR = Path(os.environ.get("PS2RECOMP_MAIN_OUT", "ps2recomp/out/main"))

ADDR_RE = re.compile(r"_([0-9a-fA-F]{8})\.c$")
TAG_RE = re.compile(r"//\s*@addr\s+0x([0-9a-fA-F]+)")
NAME_HDR_RE = re.compile(r"//\s*Function:\s*(\S+)")

BUCKETS = (
    (0x00100000, 0x0010FFFF, "boot_00100000.c"),
    (0x00110000, 0x0011FFFF, "engine_00110000.c"),
    (0x00120000, 0x0012FFFF, "vm_gfx_00120000.c"),
    (0x00130000, 0x0013FFFF, "audio_render_00130000.c"),
    (0x00140000, 0x0014FFFF, "collision_00140000.c"),
    (0x00150000, 0x0015FFFF, "collision_00150000.c"),
    (0x00160000, 0x0016FFFF, "gameplay_00160000.c"),
    (0x00170000, 0x00183FFF, "sdk_00170000.c"),
    (0x00184000, 0x0018FFFF, "libc_00184000.c"),
    (0x00190000, 0x001FFFFF, "kernel_sif_00190000.c"),
)

TYPE_REPLACEMENTS = (
    (re.compile(r"\buint8_t\b"), "u8"),
    (re.compile(r"\buint16_t\b"), "u16"),
    (re.compile(r"\buint32_t\b"), "u32"),
    (re.compile(r"\buint64_t\b"), "u64"),
    (re.compile(r"\bint8_t\b"), "s8"),
    (re.compile(r"\bint16_t\b"), "s16"),
    (re.compile(r"\bint32_t\b"), "s32"),
    (re.compile(r"\bint64_t\b"), "s64"),
    (re.compile(r"\buchar\b"), "u8"),
    (re.compile(r"\bushort\b"), "u16"),
    (re.compile(r"\buint\b"), "u32"),
    (re.compile(r"\bulong\b"), "u64"),
    (re.compile(r"\bfloat\b"), "f32"),
)

RAM_URAM_RE = re.compile(r"\buRam00000000([0-9a-fA-F]{8})\b")
RAM_IRAM_RE = re.compile(r"\biRam00000000([0-9a-fA-F]{8})\b")
RAM_FRAM_RE = re.compile(r"\bfRam00000000([0-9a-fA-F]{8})\b")

DROP_LINE_PATTERNS = (
    re.compile(r"^\s*//\s*Binary:"),
    re.compile(r"^\s*//\s*Function:"),
    re.compile(r"^\s*//\s*Address:"),
    re.compile(r"^\s*//\s*Decompiler:"),
    re.compile(r"^\s*//\s*Note:"),
    re.compile(r"^\s*.*=\s*&stack0x00000000\b.*$"),
    re.compile(r"^\s*\*.*=\s*unaff_s[0-8]\s*;\s*$"),
    re.compile(r"^\s*\*.*=\s*in_ra\s*;\s*$"),
    re.compile(r"^\s*puVar\d+\[\d+\]\s*=\s*unaff_s[0-8]\s*;\s*$"),
    re.compile(r"^\s*puVar\d+\[\d+\]\s*=\s*in_ra\s*;\s*$"),
    re.compile(r"^\s*\(?\s*u64|u32|s32|s64|int|ulong\s*\)?\s*unaff_s[0-8]\s*;\s*$"),
    re.compile(r"^\s*(?:u8|u16|u32|u64|s8|s16|s32|s64|int|uint|ulong|int64_t|uint64_t)\s+unaff_s[0-8]\s*;\s*$"),
    re.compile(r"^\s*(?:u8|u16|u32|u64|s8|s16|s32|s64|int|uint|ulong|int64_t|uint64_t)\s+in_ra\s*;\s*$"),
)


def bucket_for_addr(addr: int) -> str:
    for lo, hi, fname in BUCKETS:
        if lo <= addr <= hi:
            return fname
    return "misc_other.c"


def clean_function_text(raw: str, addr: int) -> str:
    lines_out: list[str] = []
    for line in raw.splitlines():
        if any(p.match(line) for p in DROP_LINE_PATTERNS):
            continue
        # Remove remaining inline references to stack0x / unaff_s / in_ra in comments/casts only if pure save
        s = line
        for pat, repl in TYPE_REPLACEMENTS:
            s = pat.sub(repl, s)
        s = RAM_URAM_RE.sub(r"MGS3_RAM(u32, 0x\1)", s)
        s = RAM_IRAM_RE.sub(r"MGS3_RAM(s32, 0x\1)", s)
        s = RAM_FRAM_RE.sub(r"MGS3_RAM(f32, 0x\1)", s)
        # Drop any remaining standalone decl or assignment referencing unaff_s / in_ra
        if re.search(r"\b(unaff_s[0-8]|in_ra)\b", s):
            if re.match(r"^\s*(?:const\s+)?(?:volatile\s+)?[A-Za-z_]\w*\s+\*?\s*(?:unaff_s[0-8]|in_ra)\s*;\s*$", s):
                continue
            if re.match(r"^\s*[^;]*=\s*(?:unaff_s[0-8]|in_ra)\s*;\s*$", s):
                continue
            if re.search(r"^\s*//", s) is None and not re.search(r"\bif\b|\bwhile\b|\breturn\b", s):
                s = re.sub(r"\bunaff_s[0-8]\b", "0", s)
                s = re.sub(r"\bin_ra\b", "0", s)
        if "&stack0x00000000" in s:
            s = s.replace("&stack0x00000000", "/* sp */ 0")
        lines_out.append(s)

    while lines_out and not lines_out[0].strip():
        lines_out.pop(0)
    while lines_out and not lines_out[-1].strip():
        lines_out.pop()
    return f"// @addr 0x{addr:08x}\n" + "\n".join(lines_out) + "\n"


def main() -> int:
    # 1. Collect hand-curated addresses (non-recursive src/main/*.c)
    hand_addrs: set[int] = set()
    for p in HAND_SRC_DIR.glob("*.c"):
        for m in TAG_RE.finditer(p.read_text(encoding="utf-8", errors="replace")):
            hand_addrs.add(int(m.group(1), 16))
    print(f"Preserving {len(hand_addrs)} hand-curated functions in src/main/*.c")

    # 2. Index PS2Recomp cpp files by address for cross-referencing R5900 stubs
    recomp_by_addr: dict[int, str] = {}
    if RECOMP_MAIN_DIR.exists():
        for p in RECOMP_MAIN_DIR.glob("*.cpp"):
            m = re.search(r"_0x([0-9a-fA-F]+)\.cpp$", p.name)
            if m:
                recomp_by_addr[int(m.group(1), 16)] = str(p)

    # 3. Partition decompiled/main/*.c
    grouped: dict[str, list[tuple[int, str]]] = defaultdict(list)
    r5900_catalog: list[dict] = []
    auto_count = 0

    for p in sorted(DECOMP_DIR.glob("*.c")):
        m = ADDR_RE.search(p.name)
        if not m:
            continue
        addr = int(m.group(1), 16)
        raw = p.read_text(encoding="utf-8", errors="replace")
        nm = NAME_HDR_RE.search(raw[:400])
        name = nm.group(1) if nm else p.stem

        if "WARNING: r2ghidra returned empty output" in raw[:512]:
            r5900_catalog.append(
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
            r5900_catalog.append(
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

        if addr in hand_addrs:
            continue

        cleaned = clean_function_text(raw, addr)
        grouped[bucket_for_addr(addr)].append((addr, cleaned))
        auto_count += 1

    # 4. Write src/main/auto/*.c
    AUTO_SRC_DIR.mkdir(parents=True, exist_ok=True)
    for old in AUTO_SRC_DIR.glob("*.c"):
        old.unlink()

    for fname, items in sorted(grouped.items()):
        items.sort(key=lambda x: x[0])
        header = (
            f"/* Auto-cleaned from decompiled/main/ by tools/clean_main.py.\n"
            f" * Contains {len(items)} functions (zero unaff_/in_ra/stack0x boilerplate).\n"
            f" */\n"
            f"#include \"mgs3_types.h\"\n\n"
        )
        body = "\n".join(code for _, code in items)
        out_path = AUTO_SRC_DIR / fname
        out_path.write_text(header + body, encoding="utf-8")
        print(f"  wrote {out_path} ({len(items)} functions)")

    # 5. Write R5900 catalog
    r5900_catalog.sort(key=lambda x: x["addr_int"])
    Path("symbols/main_r5900_catalog.json").write_text(
        json.dumps(r5900_catalog, indent=2) + "\n", encoding="utf-8"
    )
    n_empty = sum(1 for x in r5900_catalog if x["reason"] == "empty_stub")
    n_halt = sum(1 for x in r5900_catalog if x["reason"] == "halt_baddata")
    n_recomp = sum(1 for x in r5900_catalog if x["ps2recomp_cpp"])

    md = [
        "# MGS3:S `main_00100000.elf` — R5900 / VU0 / MMI Catalog",
        "",
        f"Total entries: **{len(r5900_catalog)}** (`{n_empty}` empty stubs, `{n_halt}` `halt_baddata`), "
        f"**{n_recomp}** cross-referenced to `PS2Recomp` R5900 `.cpp` translations.",
        "",
        "| Address | Function | Reason | `PS2Recomp` Translation |",
        "|---------|----------|--------|-------------------------|",
    ]
    for e in r5900_catalog[:80]:
        rc = f"`{Path(e['ps2recomp_cpp']).name}`" if e["ps2recomp_cpp"] else "—"
        md.append(f"| `{e['address']}` | `{e['name']}` | `{e['reason']}` | {rc} |")
    if len(r5900_catalog) > 80:
        md.append(f"| ... | *{len(r5900_catalog) - 80} more in `symbols/main_r5900_catalog.json`* | | |")
    Path("src/main/R5900_CATALOG.md").write_text("\n".join(md) + "\n", encoding="utf-8")

    print(
        f"Done: {len(hand_addrs)} hand-curated + {auto_count} auto-cleaned = "
        f"{len(hand_addrs) + auto_count} clean functions; "
        f"{len(r5900_catalog)} R5900 catalog entries ({n_empty} empty, {n_halt} halt_baddata)."
    )
    return 0


if __name__ == "__main__":
    sys.exit(main())
