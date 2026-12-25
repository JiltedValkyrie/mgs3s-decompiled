#!/usr/bin/env python3
"""Lift remaining R5900/VU0/MMI stubs in symbols/stages/<stage>_r5900_remaining.json
into clean, executable // @addr-tagged C functions under
src/stages/<stage>/r5900/vu0_lifted_<bucket>.c.

Checks read-only D:\\workspace\\ps2-decomp\\mgs3s-decomp\\out\\<stage>\\ first;
if missing and PS2Recomp binaries exist, runs ps2_analyzer.exe + ps2_recomp.exe
into a temporary recomp_tmp/<stage>/ directory and removes it afterwards.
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
from decompile import MILESTONE_1_STAGES
from lift_r5900 import lift_from_ps2recomp_cpp

ORIG_STAGES_DIR = ROOT / "orig" / "stages"
OUT_STAGES_DIR = ROOT / "src" / "stages"
SYMS_STAGES_DIR = ROOT / "symbols" / "stages"
RECOMP_TMP_ROOT = ROOT / "recomp_tmp"

RECOMP_OUT_ROOT = Path(r"D:\workspace\ps2-decomp\mgs3s-decomp\out")
PS2_ANALYZER = Path(r"D:\workspace\ps2-decomp\PS2Recomp\out\build\ps2xAnalyzer\Release\ps2_analyzer.exe")
PS2_RECOMP = Path(r"D:\workspace\ps2-decomp\PS2Recomp\out\build\ps2xRecomp\Release\ps2_recomp.exe")

CPP_ADDR_RE = re.compile(r"_0x([0-9a-fA-F]+)\.cpp$")


def index_cpp_dir(cpp_dir: Path) -> dict[int, Path]:
    found: dict[int, Path] = {}
    if not cpp_dir.is_dir():
        return found
    for p in cpp_dir.glob("*.cpp"):
        m = CPP_ADDR_RE.search(p.name)
        if m:
            found[int(m.group(1), 16)] = p
    return found


def run_ps2recomp_for_stage(stage: str, tmp_dir: Path) -> Path | None:
    elf_path = ORIG_STAGES_DIR / f"{stage}.elf"
    if not elf_path.exists() or not PS2_ANALYZER.exists() or not PS2_RECOMP.exists():
        return None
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
        return None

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
        return None
    return out_dir


def lift_stage(stage: str, allow_recomp: bool = True) -> tuple[int, int]:
    remaining_json = SYMS_STAGES_DIR / f"{stage}_r5900_remaining.json"
    unresolved_json = SYMS_STAGES_DIR / f"{stage}_r5900_unresolved.json"
    out_dir = OUT_STAGES_DIR / stage / "r5900"

    if not remaining_json.exists():
        print(f"SKIP {stage}: missing {remaining_json}")
        return (0, 0)

    remaining = json.loads(remaining_json.read_text(encoding="utf-8"))
    out_dir.mkdir(parents=True, exist_ok=True)
    for old in out_dir.glob("vu0_lifted_*.c"):
        old.unlink()

    if not remaining:
        unresolved_json.write_text("[]\n", encoding="utf-8")
        print(f"[{stage}] 0 remaining stubs to lift.")
        return (0, 0)

    tmp_dir = RECOMP_TMP_ROOT / stage
    try:
        cpp_map = index_cpp_dir(RECOMP_OUT_ROOT / stage)
        if not cpp_map and allow_recomp:
            print(f"[{stage}] running PS2Recomp into temp dir for {len(remaining)} stub(s)...")
            gen_dir = run_ps2recomp_for_stage(stage, tmp_dir)
            if gen_dir is not None:
                cpp_map = index_cpp_dir(gen_dir)

        buckets: dict[str, list[str]] = defaultdict(list)
        unresolved: list[dict] = []
        lifted = 0

        for ent in sorted(remaining, key=lambda e: e["addr_int"]):
            addr = ent["addr_int"]
            cpp_path: Path | None = None
            cpp_str = ent.get("ps2recomp_cpp")
            if cpp_str and Path(cpp_str).exists():
                cpp_path = Path(cpp_str)
            elif addr in cpp_map:
                cpp_path = cpp_map[addr]

            if cpp_path is None:
                unresolved.append(ent)
                continue

            c_code = lift_from_ps2recomp_cpp(cpp_path, addr, ent.get("name", f"sub_{addr:08x}"))
            bname = stage_bucket_name(addr, prefix="vu0_lifted")
            buckets[bname].append(c_code)
            lifted += 1

        for bname, funcs in sorted(buckets.items()):
            hdr = (
                f"/* Executable lifted R5900/VU0/MMI C functions ({stage}/{bname}) */\n"
                f'#include "mgs3_types.h"\n'
                f'#include "mgs3_vu0.h"\n\n'
            )
            (out_dir / bname).write_text(hdr + "\n".join(funcs), encoding="utf-8")

        unresolved_json.write_text(json.dumps(unresolved, indent=2) + "\n", encoding="utf-8")
        print(f"[{stage}] DONE: lifted={lifted}, unresolved={len(unresolved)} (buckets={len(buckets)})")
        return (lifted, len(unresolved))
    finally:
        if tmp_dir.exists():
            shutil.rmtree(tmp_dir, ignore_errors=True)


def main() -> int:
    ap = argparse.ArgumentParser(description="Lift remaining stage overlay R5900/VU0/MMI stubs via PS2Recomp.")
    grp = ap.add_mutually_exclusive_group(required=True)
    grp.add_argument("--stages", help="Comma-separated stage names")
    grp.add_argument("--milestone1", action="store_true", help="Lift all 25 Milestone 1 stages")
    ap.add_argument("--no-recomp", action="store_true", help="Only use pre-existing PS2Recomp out/ files")
    args = ap.parse_args()

    stages = [s.strip() for s in args.stages.split(",") if s.strip()] if args.stages else list(MILESTONE_1_STAGES)
    tot_l = tot_u = 0
    for st in stages:
        l, u = lift_stage(st, allow_recomp=not args.no_recomp)
        tot_l += l
        tot_u += u
    print(f"TOTAL: lifted={tot_l}, unresolved={tot_u} across {len(stages)} stage(s).")
    return 0


if __name__ == "__main__":
    sys.exit(main())
