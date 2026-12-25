#!/usr/bin/env python3
"""Targeted Disc 1 stub-resolution pass:
For each stage with unresolved entries in symbols/stages/<stage>_r5900_unresolved.json:
  1. Optionally re-lift existing vu0_lifted_*.c (--reclean-existing) to pick up updated rewrites.
  2. Run ps2_analyzer.exe into recomp_tmp/<stage>/, inject all unresolved addresses into
     the generated TOML's entry_points list, and run ps2_recomp.exe.
  3. Lift every newly emitted .cpp matching an unresolved address (avoiding any duplicate
     @addr already in src/stages/<stage>/) into r5900/vu0_lifted_extra_<bucket>.c.
  4. Rewrite symbols/stages/<stage>_r5900_unresolved.json with any still-missing entries.
  5. Always remove recomp_tmp/<stage>/ in finally:.
"""

from __future__ import annotations

import argparse
import json
import re
import shutil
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

PS2_ANALYZER = Path(r"D:\workspace\ps2-decomp\PS2Recomp\out\build\ps2xAnalyzer\Release\ps2_analyzer.exe")
PS2_RECOMP = Path(r"D:\workspace\ps2-decomp\PS2Recomp\out\build\ps2xRecomp\Release\ps2_recomp.exe")

ADDR_TAG_RE = re.compile(r"//\s*@addr\s+0x([0-9a-fA-F]+)")
CPP_ADDR_RE = re.compile(r"_0x([0-9a-fA-F]+)\.cpp$")


def collect_existing_addrs(stage_dir: Path) -> set[int]:
    addrs: set[int] = set()
    if not stage_dir.is_dir():
        return addrs
    for p in stage_dir.rglob("*.c"):
        txt = p.read_text(encoding="utf-8", errors="replace")
        for m in ADDR_TAG_RE.findall(txt):
            addrs.add(int(m, 16))
    return addrs


def inject_entry_points(toml_txt: str, addrs: list[int]) -> str:
    existing = {int(m, 16) for m in re.findall(r"@0x([0-9a-fA-F]+)", toml_txt)}
    to_add = [a for a in addrs if a not in existing]
    if not to_add:
        return toml_txt
    new_lines = "".join(f'  "sub_{a:08X}@0x{a:08X}",\n' for a in to_add)
    m = re.search(r"(?m)^entry_points\s*=\s*\[", toml_txt)
    if m:
        end_idx = toml_txt.find("]", m.end())
        if end_idx != -1:
            prefix = toml_txt[:end_idx]
            if not prefix.endswith("\n"):
                prefix += "\n"
            return prefix + new_lines + toml_txt[end_idx:]
    return toml_txt + "\nentry_points = [\n" + new_lines + "]\n"


def run_recomp_with_forced_entries(stage: str, tmp_dir: Path, addrs: list[int]) -> dict[int, Path]:
    elf_path = ORIG_STAGES_DIR / f"{stage}.elf"
    if not elf_path.exists() or not PS2_ANALYZER.exists() or not PS2_RECOMP.exists():
        return {}
    tmp_dir.mkdir(parents=True, exist_ok=True)
    toml_path = tmp_dir / f"{stage}.toml"
    out_dir = tmp_dir / "out"
    out_dir.mkdir(parents=True, exist_ok=True)

    r1 = subprocess.run(
        [str(PS2_ANALYZER), str(elf_path), str(toml_path)],
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
        timeout=300,
    )
    if r1.returncode != 0 or not toml_path.exists():
        print(f"[{stage}] ps2_analyzer failed (rc={r1.returncode})", file=sys.stderr)
        return {}

    toml_txt = toml_path.read_text(encoding="utf-8", errors="replace")
    toml_txt = re.sub(
        r'(?m)^output\s*=\s*".*"$',
        lambda _: f'output = "{out_dir.as_posix()}/"',
        toml_txt,
    )
    toml_txt = re.sub(
        r'(?m)^input\s*=\s*".*"$',
        lambda _: f'input = "{elf_path.as_posix()}"',
        toml_txt,
    )
    toml_txt = inject_entry_points(toml_txt, addrs)
    toml_path.write_text(toml_txt, encoding="utf-8")

    r2 = subprocess.run(
        [str(PS2_RECOMP), str(toml_path)],
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
        timeout=600,
    )
    if r2.returncode != 0:
        print(f"[{stage}] ps2_recomp failed (rc={r2.returncode})", file=sys.stderr)
        return {}

    found: dict[int, Path] = {}
    for p in out_dir.glob("*.cpp"):
        m = CPP_ADDR_RE.search(p.name)
        if m:
            found[int(m.group(1), 16)] = p
    return found


def reclean_existing_mm(stage_dir: Path) -> int:
    """Fix any pre-existing _mm_srli_epi16/_mm_srai_epi16/_mm_slli_epi16 in older lifted files."""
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

    tmp_dir = RECOMP_TMP_ROOT / stage
    try:
        cpp_map = run_recomp_with_forced_entries(stage, tmp_dir, [e["addr_int"] for e in needed])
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
                f"/* Extra forced-entry lifted R5900/VU0/MMI C functions ({stage}/{bname}) */\n"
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
    ap = argparse.ArgumentParser(description="Resolve remaining Disc 1 unresolved stage stubs.")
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
