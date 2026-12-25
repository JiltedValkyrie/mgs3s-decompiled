#!/usr/bin/env python3
"""Scan MGS3:S decompiled C files and binary strings to map core subsystems."""

from __future__ import annotations

import json
import re
import sys
from pathlib import Path

ASCII_STR_RE = re.compile(rb"[ -~]{5,}")

SUBSYSTEM_SPECS = [
    (
        "opening_title_menus",
        "Opening Title & Main Menus",
        "Boot, intro sequence, title screen, main menu, stage select, demo theater.",
        ("title", "select", "theater", "kyle_op", "opening", "new_game", "load_game", "mainmenu", "special", "peep"),
        ("init", "kyle_op", "title", "select", "theater"),
    ),
    (
        "gameplay_menus_survival_viewer",
        "Gameplay Menus & Survival Viewer",
        "Pause menu, Survival Viewer (Camo, Cure, Food, Backpack), Map, Options, Equip/Weapon HUD.",
        ("camo", "cure", "food", "backpack", "survival", "menu", "option", "pause", "equip", "weapon", "item", "map", "gauge", "life", "stamina"),
        ("v001a", "s001a"),
    ),
    (
        "codec_radio",
        "Codec / Radio System",
        "Radio/Codec frequency UI, call state machine, portraits, subtitles, and CODEC.DAT scripts.",
        ("codec", "radio", "freq", "call", "vox", "talk", "para-medic", "paramedic", "sigint", "major"),
        ("main", "v001a", "s001a"),
    ),
    (
        "cutscene_demo",
        "Cutscene / Demo Engine",
        "In-engine cutscenes (DEMO.DAT), camera tracks, subtitles, theater playback, and VM/OSE intro scenes.",
        ("demo", "movie", "cutscene", "cinema", "camera", "subtit", "theater", "letterbox", "fade"),
        ("theater", "v000a_0", "v000a_1", "v001a_0", "v004a_0", "v005a_0", "v005a_1", "v005a_2", "v006a_0", "v007a_0", "v008a_0", "s000a_0", "s000a_1"),
    ),
    (
        "core_gameplay",
        "Core Gameplay Systems",
        "Script VM (cmd_*), player/Snake movement, CQC, weapons, traps, AI/guards, stage/zone transitions.",
        ("cmd_", "chara", "trap", "snake", "player", "enemy", "guard", "alert", "caution", "evasion", "stage", "slot", "damage", "bullet"),
        ("main", "v001a", "v003a", "v004a", "v005a", "v006a", "v006b", "v007a", "s001a"),
    ),
    (
        "engine_hardware",
        "Engine & PS2 Hardware Layer",
        "GS/DMA/VU0 graphics, Audio/BGM/VOX, CDVD/STAGE.DAT/IPK loader, Pad/Vibration, Memory Card (sceMc2*), IOP/SIF.",
        ("scegs", "scedma", "scevu0", "scevpu", "scecd", "scepad", "scevib", "scemc", "scesif", "scefs", "scetty", "scedeci", "cdrom", "ipk", "irx", "iop", "bgm", "module"),
        ("main",),
    ),
]


def extract_matching_strings(bin_path: Path, keywords: tuple[str, ...], limit: int = 20) -> list[str]:
    if not bin_path.exists():
        return []
    raw = bin_path.read_bytes()
    hits: list[str] = []
    seen: set[str] = set()
    for m in ASCII_STR_RE.finditer(raw):
        s = m.group(0).decode("ascii", "ignore").strip()
        if len(s) < 5 or len(s) > 100 or s in seen:
            continue
        low = s.lower()
        if any(k in low for k in keywords):
            seen.add(s)
            hits.append(s)
            if len(hits) >= limit:
                break
    return hits


def main() -> int:
    subsystems = []
    main_dir = Path("decompiled/main")
    main_files = sorted(main_dir.glob("*.c")) if main_dir.exists() else []

    for sub_id, title, desc, keywords, stage_names in SUBSYSTEM_SPECS:
        matched_main: list[str] = []
        for f in main_files:
            low_name = f.name.lower()
            if any(k in low_name for k in keywords):
                matched_main.append(f.as_posix())

        stage_counts: dict[str, int] = {}
        for st in stage_names:
            if st == "main":
                stage_counts["main"] = len(main_files)
            else:
                sdir = Path(f"decompiled/stages/{st}")
                if sdir.exists():
                    stage_counts[st] = len(list(sdir.glob("*.c")))

        key_strings = extract_matching_strings(Path("orig/main_00100000.bin"), keywords, limit=16)
        for st in ("title", "v001a", "s001a"):
            if st in stage_names:
                extra = extract_matching_strings(Path(f"orig/stages/{st}.bin"), keywords, limit=8)
                for s in extra:
                    if s not in key_strings:
                        key_strings.append(s)
                    if len(key_strings) >= 24:
                        break

        subsystems.append(
            {
                "id": sub_id,
                "title": title,
                "description": desc,
                "keywords": list(keywords),
                "main_symbol_matches": len(matched_main),
                "sample_main_files": matched_main[:15],
                "stage_file_counts": stage_counts,
                "key_strings": key_strings,
            }
        )

    Path("symbols/subsystems.json").write_text(json.dumps(subsystems, indent=2) + "\n", encoding="utf-8")

    md = [
        "# MGS3: Subsistence (`SLES_820.42`) Subsystem Map",
        "",
        "Generated by `py tools/map_subsystems.py`. Maps Milestone-1 decompiled overlays and resident `main` symbols into core subsystems.",
        "",
        "| Subsystem | Description | `main` Matches | Key Stage Overlays (`.c` count) |",
        "|-----------|-------------|---------------:|---------------------------------|",
    ]
    for sub in subsystems:
        st_str = ", ".join(f"`{k}` ({v:,})" for k, v in sub["stage_file_counts"].items()) or "—"
        md.append(f"| **{sub['title']}** | {sub['description']} | {sub['main_symbol_matches']:,} | {st_str} |")

    for sub in subsystems:
        md.extend(["", f"## {sub['title']}", "", sub["description"], ""])
        if sub["sample_main_files"]:
            md.append("**Sample `main` functions:**")
            for fp in sub["sample_main_files"][:12]:
                md.append(f"- [{Path(fp).name}](file:///{Path(fp).resolve().as_posix()})")
            md.append("")
        if sub["key_strings"]:
            md.append("**Key strings found in binaries:**")
            for s in sub["key_strings"][:12]:
                md.append(f"- `{s}`")
            md.append("")

    Path("SUBSYSTEMS.md").write_text("\n".join(md), encoding="utf-8")
    print(f"Wrote SUBSYSTEMS.md and symbols/subsystems.json ({len(subsystems)} subsystems)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
