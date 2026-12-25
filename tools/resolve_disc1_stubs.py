#!/usr/bin/env python3
"""Targeted Disc 1 stub-resolution pass using PS2Recomp's ghidra_output CSV:
For each stage with unresolved entries in symbols/stages/<stage>_r5900_unresolved.json:
  1. Optionally re-clean existing vu0_lifted_*.c (--reclean-existing) for 16-bit _mm_ shifts.
  2. Write a temporary ghidra_output CSV (Name,Start,End,Size) containing the unresolved
     addresses with upper bounds derived from sorted known function starts and .text end.
  3. Run ps2_recomp.exe with a minimal TOML pointing ghidra_output at that CSV.
  4. Lift every emitted .cpp matching an unresolved address (avoiding any duplicate @addr
     already in src/stages/<stage>/) into r5900/vu0_lifted_extra_<bucket>.c.
  5. Rewrite symbols/stages/<stage>_r5900_unresolved.json with any still-missing entries.
  6. Always remove recomp_tmp/<stage>/ in finally:.
"""

from __future__ import annotations

import argparse
import bisect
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
from clean_stages import stage_bucket_name
from decompile import write_progress_index
from lift_r5900 import lift_from_ps2recomp_cpp

ORIG_STAGES_DIR = ROOT / "orig" / "stages"
OUT_STAGES_DIR = ROOT / "src" / "stages"
SYMS_STAGES_DIR = ROOT / "symbols" / "stages"
RECOMP_TMP_ROOT = ROOT / "recomp_tmp"

PS2_RECOMP = Path(r"D:\workspace\ps2-decomp\PS2Recomp\out\build\ps2xRecomp\Release\ps2_recomp.exe")

ADDR_TAG_RE = re.compile(r"//\s*@addr\s+0x([0-9a-fA-F]+)")
CPP_ADDR_RE = re.compile(r"_0x([0-9a-fA-F]+)\.cpp$")


def get_text_end(elf_path: Path) -> int:
    data = elf_path.read_bytes()
    e_shoff = struct.unpack_from("<I", data, 32)[0]
    e_shentsize, e_shnum = struct.unpack_from("<HH", data, 46)
    best_end = 0
    for i in range(e_shnum):
        sh = e_shoff + i * e_shentsize
        _type, sh_flags, sh_addr, _sh_off, sh_size = struct.unpack_from("<IIIII", data, sh + 4)
        if sh_flags & 0x4:  # SHF_EXECINSTR
            best_end = max(best_end, sh_addr + sh_size)
    return best_end


def collect_existing_addrs(stage_dir: Path) -> set[int]:
    addrs: set[int] = set()
    if not stage_dir.is_dir():
        return addrs
    for p in stage_dir.rglob("*.c"):
        txt = p.read_text(encoding="utf-8", errors="replace")
        for m in ADDR_TAG_RE.findall(txt):
            addrs.add(int(m, 16))
    return addrs


def collect_known_starts(stage: str, existing_src_addrs: set[int], extra_addrs: list[int]) -> list[int]:
    starts = set(existing_src_addrs) | set(extra_addrs)
    fn_json = SYMS_STAGES_DIR / f"{stage}_functions.json"
    if fn_json.exists():
        for e in json.loads(fn_json.read_text(encoding="utf-8")):
            if "addr_int" in e:
                starts.add(int(e["addr_int"]))
    cat_json = SYMS_STAGES_DIR / f"{stage}_r5900_catalog.json"
    if cat_json.exists():
        for e in json.loads(cat_json.read_text(encoding="utf-8")):
            if "addr_int" in e:
                starts.add(int(e["addr_int"]))
    return sorted(starts)


def run_recomp_with_csv(
    stage: str,
    tmp_dir: Path,
    addrs: list[int],
    sorted_starts: list[int],
) -> dict[int, Path]:
    elf_path = ORIG_STAGES_DIR / f"{stage}.elf"
    if not elf_path.exists() or not PS2_RECOMP.exists():
        return {}
    text_end = get_text_end(elf_path)
    if text_end <= 0:
        return {}

    tmp_dir.mkdir(parents=True, exist_ok=True)
    csv_path = tmp_dir / f"{stage}_extra.csv"
    toml_path = tmp_dir / f"{stage}.toml"
    out_dir = tmp_dir / "out"
    out_dir.mkdir(parents=True, exist_ok=True)

    rows = ["Name,Start,End,Size"]
    for addr in sorted(addrs):
        idx = bisect.bisect_right(sorted_starts, addr)
        next_addr = sorted_starts[idx] if idx < len(sorted_starts) else text_end
        end = min(next_addr, addr + 0x8000, text_end) & ~3
        if end <= addr:
            end = min(addr + 4, text_end)
        if end > addr:
            rows.append(f"sub_{addr:08X},0x{addr:08x},0x{end:08x},{end - addr}")
    csv_path.write_text("\n".join(rows) + "\n", encoding="utf-8")

    toml_txt = (
        "[general]\n"
        f'input = "{elf_path.as_posix()}"\n'
        f'ghidra_output = "{csv_path.as_posix()}"\n'
        f'output = "{out_dir.as_posix()}/"\n'
        "single_file_output = false\n"
        "patch_syscalls = false\n"
        "patch_cop0 = true\n"
        "patch_cache = true\n"
    )
    toml_path.write_text(toml_txt, encoding="utf-8")

    r = subprocess.run(
        [str(PS2_RECOMP), str(toml_path)],
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
        timeout=300,
    )
    if r.returncode != 0:
        print(f"[{stage}] ps2_recomp failed (rc={r.returncode}): {r.stderr[:240]}", file=sys.stderr)
        return {}

    found: dict[int, Path] = {}
    for p in out_dir.glob("*.cpp"):
        m = CPP_ADDR_RE.search(p.name)
        if m:
            found[int(m.group(1), 16)] = p
    return found


def reclean_existing_mm(stage_dir: Path) -> int:
    r5900_dir = stage_dir / "r5900"
    if not r5900_dir.is_dir():
        return 0
    repls = (
        ("_mm_srli_epi16(", "mgs3_srli_epi16("),
        ("_mm_srai_epi16(", "mgs3_srai_epi16("),
        ("_mm_slli_epi16(", "mgs3_slli_epi16("),
    )
    changed = 0
    for p in r5900_dir.glob("vu0_lifted_*.c"):
        txt = p.read_text(encoding="utf-8", errors="replace")
        orig = txt
        for old, new in repls:
            txt = txt.replace(old, new)
        if txt != orig:
            p.write_text(txt, encoding="utf-8")
            changed += 1
    return changed


def resolve_stage(stage: str, reclean_existing: bool = False) -> tuple[int, int]:
    unres_json = SYMS_STAGES_DIR / f"{stage}_r5900_unresolved.json"
    if not unres_json.exists():
        return (0, 0)

    stage_dir = OUT_STAGES_DIR / stage
    r5900_dir = stage_dir / "r5900"
    if reclean_existing:
        n_fix = reclean_existing_mm(stage_dir)
        if n_fix:
            print(f"[{stage}] cleaned 16-bit _mm_ shifts in {n_fix} file(s).")

    unresolved = json.loads(unres_json.read_text(encoding="utf-8"))
    if not unresolved:
        return (0, 0)

    existing = collect_existing_addrs(stage_dir)
    needed = [e for e in unresolved if e["addr_int"] not in existing]
    if not needed:
        unres_json.write_text("[]\n", encoding="utf-8")
        print(f"[{stage}] all {len(unresolved)} already present in src/.")
        return (len(unresolved), 0)

    sorted_starts = collect_known_starts(stage, existing, [e["addr_int"] for e in needed])
    tmp_dir = RECOMP_TMP_ROOT / stage
    try:
        cpp_map = run_recomp_with_csv(stage, tmp_dir, [e["addr_int"] for e in needed], sorted_starts)
        buckets: dict[str, list[str]] = defaultdict(list)
        still_unres: list[dict] = []
        lifted = 0
        for ent in sorted(needed, key=lambda e: e["addr_int"]):
            addr = ent["addr_int"]
            cpp_path = cpp_map.get(addr)
            if cpp_path is None:
                still_unres.append(ent)
                continue
            c_code = lift_from_ps2recomp_cpp(cpp_path, addr, ent.get("name", f"sub_{addr:08x}"))
            bname = stage_bucket_name(addr, prefix="vu0_lifted_extra")
            buckets[bname].append(c_code)
            lifted += 1

        r5900_dir.mkdir(parents=True, exist_ok=True)
        for bname, funcs in sorted(buckets.items()):
            hdr = (
                f"/* Extra ghidra_output-forced lifted R5900/VU0/MMI C functions ({stage}/{bname}) */\n"
                f'#include "mgs3_types.h"\n'
                f'#include "mgs3_vu0.h"\n\n'
            )
            (r5900_dir / bname).write_text(hdr + "\n".join(funcs), encoding="utf-8")

        unres_json.write_text(json.dumps(still_unres, indent=2) + "\n", encoding="utf-8")
        print(f"[{stage}] resolved={lifted}, remaining_unresolved={len(still_unres)}")
        return (lifted, len(still_unres))
    finally:
        if tmp_dir.exists():
            shutil.rmtree(tmp_dir, ignore_errors=True)


def main() -> int:
    ap = argparse.ArgumentParser(description="Resolve remaining Disc 1 unresolved stage stubs via ghidra_output CSV.")
    grp = ap.add_mutually_exclusive_group(required=True)
    grp.add_argument("--stages", help="Comma-separated stage names")
    grp.add_argument("--all-unresolved", action="store_true", help="Process all stages with unresolved stubs")
    ap.add_argument("--reclean-existing", action="store_true")
    args = ap.parse_args()

    if args.stages:
        stages = [s.strip() for s in args.stages.split(",") if s.strip()]
    else:
        stages = []
        for p in sorted(SYMS_STAGES_DIR.glob("*_r5900_unresolved.json")):
            arr = json.loads(p.read_text(encoding="utf-8"))
            if arr:
                stages.append(p.name.replace("_r5900_unresolved.json", ""))

    print(f"Resolving stubs for {len(stages)} stage(s)...", flush=True)
    tot_l = tot_r = 0
    for idx, st in enumerate(stages, 1):
        l, r = resolve_stage(st, reclean_existing=args.reclean_existing)
        tot_l += l
        tot_r += r
        if args.all_unresolved and (idx % 5 == 0 or idx == len(stages)):
            write_progress_index(use_cache=True)
    print(f"TOTAL: resolved={tot_l}, remaining_unresolved={tot_r} across {len(stages)} stage(s).", flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
