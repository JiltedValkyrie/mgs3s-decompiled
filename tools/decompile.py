#!/usr/bin/env python3
"""Parallel batch Ghidra (r2ghidra) decompilation and progress index driver for MGS3:S."""

from __future__ import annotations

import os
import argparse
import concurrent.futures
import datetime as dt
import json
import re
import struct
import subprocess
import sys
import tempfile
import threading
from pathlib import Path

DEFAULT_R2 = os.environ.get("RADARE2_EXE", "radare2")
DEFAULT_ELF = "orig/main_00100000.elf"
DEFAULT_OUT = "decompiled/main"
DEFAULT_INDEX = "symbols/main_functions.json"
DEFAULT_RECOMP_ROOT = Path(os.environ.get("PS2RECOMP_OUT", "ps2recomp/out"))
MAIN_SYMBOLS_R2 = Path("symbols/main_symbols.r2")

STAGES = ("v001a", "v003a", "v004a", "v005a", "v006a", "v006b", "v007a")
MILESTONE_1_GROUPS = (
    ("Resident Engine", ("main",)),
    ("Boot, Title & Menus", ("init", "kyle_op", "title", "select", "theater")),
    (
        "Virtuous Mission (Cutscenes & Gameplay)",
        (
            "v000a_0",
            "v000a_1",
            "v001a_0",
            "v001a",
            "v003a",
            "v004a_0",
            "v004a",
            "v005a_0",
            "v005a_1",
            "v005a_2",
            "v005a",
            "v006a_0",
            "v006a",
            "v006b",
            "v007a_0",
            "v007a",
            "v008a_0",
        ),
    ),
    ("Start of Operation Snake Eater", ("s000a_0", "s000a_1", "s001a")),
)
MILESTONE_1_STAGES = tuple(
    name for _, names in MILESTONE_1_GROUPS for name in names if name != "main"
)
TOTAL_DISC_STAGES = 151
REMAINING_DISC_STAGES = TOTAL_DISC_STAGES - len(MILESTONE_1_STAGES)

SDK_PREFIXES = (
    "sce",
    "_sce",
    "mem",
    "str",
    "Init",
    "Start",
    "__div",
    "__ieee",
    "__kernel",
    "__malloc",
    "_malloc",
    "_calloc",
    "_free",
    "_mbtowc",
    "malloc",
    "exit",
    "rand",
    "sprintf",
    "vfprintf",
    "fflush",
    "write",
    "read",
    "iWakeup",
    "iRotate",
    "WaitDma",
    "WatchDma",
    "CheckAddress",
    "PowerOffCB",
    "cdvd_exit",
    "cmd_sem_init",
)

SAFE_NAME_RE = re.compile(r"[^A-Za-z0-9_]+")
RECOMP_CPP_RE = re.compile(r"^(?P<name>.+)_0x(?P<addr>[0-9a-fA-F]+)\.cpp$")
DECOMP_C_ADDR_RE = re.compile(r"_([0-9a-fA-F]{8})\.c$")
EMPTY_WARNING = "WARNING: r2ghidra returned empty output"

_print_lock = threading.Lock()


def log(msg: str, *, err: bool = False) -> None:
    with _print_lock:
        print(msg, file=sys.stderr if err else sys.stdout, flush=True)


def is_sdk_name(name: str) -> bool:
    clean = name.removeprefix("sym.").removeprefix("fcn.")
    return any(clean.startswith(p) for p in SDK_PREFIXES)


def sanitize_filename(name: str) -> str:
    clean = name.removeprefix("sym.")
    clean = SAFE_NAME_RE.sub("_", clean).strip("_")
    return clean or "func"


def run_r2(r2_path: str, elf_path: Path, commands: str, timeout: int = 300) -> str:
    proc = subprocess.run(
        [r2_path, "-q", "-c", commands, str(elf_path)],
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
        timeout=timeout,
    )
    if proc.returncode not in (0, -1, 0xFFFFFFFF):
        if not proc.stdout.strip():
            raise RuntimeError(f"radare2 failed (rc={proc.returncode}): {proc.stderr.strip()}")
    return proc.stdout


def run_r2_script(r2_path: str, elf_path: Path, script_lines: list[str], timeout: int = 300) -> str:
    with tempfile.NamedTemporaryFile("w", suffix=".r2", delete=False, encoding="utf-8") as tf:
        tf.write("\n".join(script_lines) + "\n")
        script_path = Path(tf.name)
    try:
        proc = subprocess.run(
            [r2_path, "-q", "-i", str(script_path), str(elf_path)],
            capture_output=True,
            text=True,
            encoding="utf-8",
            errors="replace",
            timeout=timeout,
        )
        if proc.returncode not in (0, -1, 0xFFFFFFFF):
            if not proc.stdout.strip():
                raise RuntimeError(f"radare2 failed (rc={proc.returncode}): {proc.stderr.strip()}")
        return proc.stdout
    finally:
        script_path.unlink(missing_ok=True)


def build_index(r2_path: str, elf_path: Path, index_path: Path) -> list[dict]:
    log(f"Analyzing {elf_path} to build function index...")
    cmds = "e asm.arch=mips; e asm.bits=64; e cfg.bigendian=false; aa; aflj"
    raw = run_r2(r2_path, elf_path, cmds, timeout=300)
    json_line = ""
    for line in reversed(raw.splitlines()):
        s = line.strip()
        if s.startswith("[") and s.endswith("]"):
            json_line = s
            break
    if not json_line:
        raise RuntimeError(f"Did not receive JSON from aflj. Output tail:\n{raw[-800:]}")

    funcs_raw = json.loads(json_line)
    catalog = []
    for fn in funcs_raw:
        addr = int(fn.get("addr", fn.get("offset", 0)))
        name = str(fn.get("name", f"fcn.{addr:08x}"))
        size = int(fn.get("size", 0))
        catalog.append(
            {
                "address": f"0x{addr:08x}",
                "addr_int": addr,
                "size": size,
                "name": name,
                "is_sdk": is_sdk_name(name),
            }
        )
    catalog.sort(key=lambda x: x["addr_int"])
    index_path.parent.mkdir(parents=True, exist_ok=True)
    index_path.write_text(json.dumps(catalog, indent=2) + "\n", encoding="utf-8")
    sdk_count = sum(1 for c in catalog if c["is_sdk"])
    log(f"Indexed {len(catalog)} functions ({sdk_count} SDK/libc heuristic) -> {index_path}")
    return catalog


def load_symbols_map(symbols_txt: Path) -> dict[int, str]:
    mapping: dict[int, str] = {}
    if not symbols_txt.exists():
        return mapping
    for line in symbols_txt.read_text(encoding="utf-8").splitlines():
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        parts = line.split(None, 1)
        if len(parts) == 2:
            try:
                mapping[int(parts[0], 16)] = parts[1].strip()
            except ValueError:
                pass
    return mapping


def load_recomp_targets(recomp_dir: Path, sym_map: dict[int, str] | None = None) -> list[tuple[int, str]]:
    if not recomp_dir.exists():
        return []
    sym_map = sym_map or {}
    by_addr: dict[int, str] = {}
    for p in recomp_dir.glob("*.cpp"):
        if p.name == "register_functions.cpp":
            continue
        m = RECOMP_CPP_RE.match(p.name)
        if not m:
            continue
        addr = int(m.group("addr"), 16)
        name = sym_map.get(addr) or m.group("name")
        if addr not in by_addr:
            by_addr[addr] = name
    return sorted(by_addr.items(), key=lambda item: item[0])


def existing_decompiled_addrs(out_dir: Path) -> set[int]:
    addrs: set[int] = set()
    if not out_dir.exists():
        return addrs
    for p in out_dir.glob("*.c"):
        if p.stat().st_size == 0:
            continue
        m = DECOMP_C_ADDR_RE.search(p.name)
        if m:
            addrs.add(int(m.group(1), 16))
    return addrs


def decompile_chunk(
    chunk_idx: int,
    num_chunks: int,
    chunk: list[tuple[int, str]],
    r2_path: str,
    elf_path: Path,
    out_dir: Path,
    extra_r2_script: Path | None = None,
    retry_stubs: bool = False,
) -> int:
    marker_prefix = "===MGS3_FUNC_BEGIN==="
    marker_end = "===MGS3_FUNC_END==="

    script_lines = [
        "e asm.arch=mips",
        "e asm.bits=64",
        "e cfg.bigendian=false",
        "e r2ghidra.ccode=true",
    ]
    if retry_stubs:
        script_lines.append("e r2ghidra.skipinvalid=true")
        script_lines.append("e r2ghidra.maxbaddata=64")
    if extra_r2_script is not None and extra_r2_script.exists():
        script_lines.append(f". {extra_r2_script.resolve().as_posix()}")

    for addr, name in chunk:
        script_lines.append(f"?e {marker_prefix} 0x{addr:08x} {name}")
        script_lines.append(f"s 0x{addr:08x}")
        script_lines.append("af")
        script_lines.append("pdg")
        script_lines.append(f"?e {marker_end}")
    script_lines.append("q!")

    try:
        raw = run_r2_script(r2_path, elf_path, script_lines, timeout=300)
    except Exception as exc:
        log(f"  ERROR in chunk {chunk_idx + 1}/{num_chunks} ({elf_path.name}): {exc}", err=True)
        return 0

    written = 0
    cur_addr: int | None = None
    cur_name: str | None = None
    cur_lines: list[str] = []

    for line in raw.splitlines():
        if line.startswith(marker_prefix):
            parts = line.split(None, 2)
            cur_addr = int(parts[1], 16)
            cur_name = parts[2] if len(parts) > 2 else f"func_{cur_addr:08x}"
            cur_lines = []
        elif line.strip() == marker_end and cur_addr is not None and cur_name is not None:
            body = "\n".join(cur_lines).strip()
            if retry_stubs and not body:
                cur_addr = None
                cur_name = None
                cur_lines = []
                continue
            fname = f"{sanitize_filename(cur_name)}_{cur_addr:08x}.c"
            out_path = out_dir / fname
            note = (
                "// Note: best-effort decompile (skipinvalid=true, maxbaddata=64)\n"
                if retry_stubs
                else ""
            )
            header = (
                f"// Binary: {elf_path.name}\n"
                f"// Function: {cur_name.removeprefix('sym.')}\n"
                f"// Address: 0x{cur_addr:08x}\n"
                f"// Decompiler: r2ghidra (MIPS:LE:64:default)\n"
                f"{note}\n"
            )
            if not body:
                body = f"// {EMPTY_WARNING} for 0x{cur_addr:08x}"
            out_path.write_text(header + body + "\n", encoding="utf-8")
            written += 1
            cur_addr = None
            cur_name = None
            cur_lines = []
        elif cur_addr is not None:
            cur_lines.append(line)

    return written


def load_stub_targets(out_dir: Path) -> list[tuple[int, str]]:
    targets: list[tuple[int, str]] = []
    if not out_dir.exists():
        return targets
    for p in sorted(out_dir.glob("*.c")):
        txt = p.read_text(encoding="utf-8", errors="replace")[:512]
        if EMPTY_WARNING not in txt:
            continue
        m = DECOMP_C_ADDR_RE.search(p.name)
        if not m:
            continue
        addr = int(m.group(1), 16)
        name_m = re.search(r"//\s*Function:\s*(\S+)", txt)
        name = name_m.group(1) if name_m else f"func_{addr:08x}"
        targets.append((addr, name))
    return targets


def decompile_addresses(
    r2_path: str,
    elf_path: Path,
    out_dir: Path,
    targets: list[tuple[int, str]],
    chunk_size: int = 60,
    skip_existing: bool = True,
    workers: int = 6,
    extra_r2_script: Path | None = None,
    retry_stubs: bool = False,
) -> int:
    if not targets:
        log(f"[{elf_path.name}] No target addresses to decompile.")
        return 0

    out_dir.mkdir(parents=True, exist_ok=True)
    if skip_existing and not retry_stubs:
        done_addrs = existing_decompiled_addrs(out_dir)
        filtered = [(a, n) for a, n in targets if a not in done_addrs]
        skipped = len(targets) - len(filtered)
        if skipped:
            log(f"[{elf_path.name}] Skipping {skipped} already-decompiled functions (--force to overwrite).")
        targets = filtered
        if not targets:
            log(f"[{elf_path.name}] All target functions already exist.")
            return 0

    total = len(targets)
    chunk_size = max(1, chunk_size)
    chunks = [targets[i : i + chunk_size] for i in range(0, total, chunk_size)]
    num_chunks = len(chunks)
    max_workers = max(1, min(workers, num_chunks))
    mode = "Retrying stubs" if retry_stubs else "Decompiling"
    log(
        f"[{elf_path.name}] {mode} {total} functions in {num_chunks} chunks "
        f"(chunk_size={chunk_size}, workers={max_workers})..."
    )

    total_written = 0
    done_chunks = 0
    with concurrent.futures.ThreadPoolExecutor(max_workers=max_workers) as pool:
        futs = [
            pool.submit(
                decompile_chunk,
                ci,
                num_chunks,
                chunk,
                r2_path,
                elf_path,
                out_dir,
                extra_r2_script,
                retry_stubs,
            )
            for ci, chunk in enumerate(chunks)
        ]
        for fut in concurrent.futures.as_completed(futs):
            total_written += fut.result()
            done_chunks += 1
            if done_chunks % 5 == 0 or done_chunks == num_chunks:
                log(f"  [{elf_path.name}] {done_chunks}/{num_chunks} chunks done (written: {total_written}/{total})")

    return total_written


def discover_mips_functions(elf_path: Path, cache_path: Path | None = None) -> list[tuple[int, str]]:
    """Fast ELF32 MIPS function discovery via .symtab + jal targets + stack-frame prologues."""
    if cache_path is not None and cache_path.exists():
        data = json.loads(cache_path.read_text(encoding="utf-8"))
        return [(int(x["addr_int"]), str(x["name"])) for x in data]

    raw = elf_path.read_bytes()
    if raw[:4] != b"\x7fELF":
        return []
    e_entry = struct.unpack_from("<I", raw, 24)[0]
    e_phoff, e_shoff, _, _, e_phentsize, e_phnum, e_shentsize, e_shnum, e_shstrndx = struct.unpack_from(
        "<II IHHHHHH", raw, 28
    )

    shdrs: list[tuple[int, ...]] = []
    exec_ranges: list[tuple[int, int, int]] = []
    if e_shoff > 0 and e_shnum > 0:
        shdrs = [
            struct.unpack_from("<10I", raw, e_shoff + i * e_shentsize)
            for i in range(e_shnum)
        ]
        exec_ranges = [
            (sh[3], sh[4], sh[5])
            for sh in shdrs
            if (sh[2] & 0x4) and sh[5] > 0  # SHF_EXECINSTR
        ]

    if not exec_ranges:
        for i in range(e_phnum):
            p_type, p_offset, p_vaddr, _, p_filesz = struct.unpack_from("<IIIII", raw, e_phoff + i * e_phentsize)
            if p_type == 1 and p_filesz > 0:  # PT_LOAD
                exec_ranges = [(p_vaddr, p_offset, p_filesz)]
                break
    if not exec_ranges:
        return []

    def in_exec(va: int) -> bool:
        return any(base <= va < base + sz for base, _, sz in exec_ranges)

    # Read .symtab / .strtab symbols
    sym_names: dict[int, str] = {}
    for sh in shdrs:
        if sh[1] == 2:  # SHT_SYMTAB
            sym_off, sym_sz, str_idx, entsize = sh[4], sh[5], sh[6], sh[9] or 16
            str_off = shdrs[str_idx][4]
            for off in range(sym_off, sym_off + sym_sz, entsize):
                st_name, st_value = struct.unpack_from("<II", raw, off)
                if in_exec(st_value) and st_name > 0:
                    end = raw.find(b"\x00", str_off + st_name)
                    name = raw[str_off + st_name : end].decode("ascii", "replace")
                    if name and st_value % 4 == 0:
                        sym_names.setdefault(st_value, name)

    discovered: set[int] = set(sym_names.keys())
    if in_exec(e_entry) and (e_entry % 4 == 0):
        discovered.add(e_entry)
        sym_names.setdefault(e_entry, "_start")

    for base_vaddr, img_off, img_sz in exec_ranges:
        img = raw[img_off : img_off + img_sz]
        n_words = len(img) // 4
        prev_jr_ra = -100
        for idx in range(n_words):
            w = struct.unpack_from("<I", img, idx * 4)[0]
            va = base_vaddr + idx * 4
            op = w >> 26
            if op == 3:  # jal
                tgt = (va & 0xF0000000) | ((w & 0x03FFFFFF) << 2)
                if in_exec(tgt) and (tgt % 4 == 0):
                    discovered.add(tgt)
            elif w == 0x03E00008:  # jr $ra
                prev_jr_ra = idx
            elif (w >> 16) == 0x27BD and (w & 0x8000) != 0:  # addiu $sp, $sp, -N
                # Count prologue if within 4 words of a previous jr $ra (skipping delay slot / nop padding)
                if 2 <= (idx - prev_jr_ra) <= 5:
                    discovered.add(va)

    result = [(addr, sym_names.get(addr, f"sub_{addr:08X}")) for addr in sorted(discovered)]
    if cache_path is not None:
        cache_path.parent.mkdir(parents=True, exist_ok=True)
        cache_path.write_text(
            json.dumps(
                [{"address": f"0x{a:08x}", "addr_int": a, "name": n} for a, n in result],
                indent=2,
            )
            + "\n",
            encoding="utf-8",
        )
    return result


def load_stage_targets(stage: str, elf_path: Path, recomp_root: Path, sym_map: dict[int, str] | None = None) -> list[tuple[int, str]]:
    rdir = recomp_root / stage
    if rdir.exists():
        targets = load_recomp_targets(rdir, sym_map if stage == "main" else None)
        if targets:
            return targets
    cache = Path(f"symbols/stages/{stage}_functions.json")
    return discover_mips_functions(elf_path, cache)


def scan_binary_progress(
    name: str,
    category: str,
    recomp_dir: Path,
    out_dir: Path,
    clean_src_dir: Path,
    elf_path: Path | None = None,
    cache_entry: dict | None = None,
    use_cache: bool = True,
) -> dict:
    clean_addr_re = re.compile(r"//\s*@addr\s+0x([0-9a-fA-F]+)")
    clean_addrs: set[int] = set()
    if clean_src_dir.exists():
        for p in clean_src_dir.rglob("*.c"):
            txt = p.read_text(encoding="utf-8", errors="replace")
            for m_addr in clean_addr_re.findall(txt):
                clean_addrs.add(int(m_addr, 16))
    clean_src_funcs = len(clean_addrs)

    dir_mtime = 0.0
    file_count = 0
    if out_dir.exists():
        try:
            dir_mtime = out_dir.stat().st_mtime
            file_count = sum(1 for _ in out_dir.glob("*.c"))
        except OSError:
            pass

    if (
        use_cache
        and cache_entry is not None
        and cache_entry.get("dir_mtime") == dir_mtime
        and cache_entry.get("file_count") == file_count
        and cache_entry.get("total_functions", 0) > 0
    ):
        updated = dict(cache_entry)
        updated["category"] = category
        updated["clean_src_files"] = clean_src_funcs
        total_f = updated["total_functions"]
        updated["unresolved_stubs"] = (
            max(0, total_f - clean_src_funcs)
            if clean_src_funcs > 0
            else updated.get("empty_stubs", 0)
        )
        raw_pct = round(100.0 * updated.get("decompiled_c", 0) / total_f, 2) if total_f > 0 else 0.0
        clean_pct = round(100.0 * clean_src_funcs / total_f, 2) if total_f > 0 else 0.0
        updated["raw_decompiled_pct"] = raw_pct
        updated["clean_pct"] = clean_pct
        updated["decompiled_pct"] = clean_pct if clean_src_funcs > 0 else raw_pct
        return updated

    if (
        use_cache
        and cache_entry is not None
        and cache_entry.get("total_functions", 0) > 0
        and cache_entry.get("dir_mtime") is None
        and file_count >= cache_entry.get("total_functions", 0)
    ):
        updated = dict(cache_entry)
        updated["category"] = category
        updated["clean_src_files"] = clean_src_funcs
        total_f = updated["total_functions"]
        updated["unresolved_stubs"] = (
            max(0, total_f - clean_src_funcs)
            if clean_src_funcs > 0
            else updated.get("empty_stubs", 0)
        )
        raw_pct = round(100.0 * updated.get("decompiled_c", 0) / total_f, 2) if total_f > 0 else 0.0
        clean_pct = round(100.0 * clean_src_funcs / total_f, 2) if total_f > 0 else 0.0
        updated["raw_decompiled_pct"] = raw_pct
        updated["clean_pct"] = clean_pct
        updated["decompiled_pct"] = clean_pct if clean_src_funcs > 0 else raw_pct
        updated["dir_mtime"] = dir_mtime
        updated["file_count"] = file_count
        return updated

    known_addrs = {addr for addr, _ in load_recomp_targets(recomp_dir)}
    if not known_addrs and elf_path is not None and elf_path.exists():
        cache = Path(f"symbols/stages/{name}_functions.json")
        if cache.exists():
            known_addrs = {int(x["addr_int"]) for x in json.loads(cache.read_text(encoding="utf-8"))}
        else:
            known_addrs = {addr for addr, _ in discover_mips_functions(elf_path, cache)}

    existing_addrs: set[int] = set()
    decompiled_c = 0
    empty_stubs = 0
    if out_dir.exists():
        for p in out_dir.glob("*.c"):
            m = DECOMP_C_ADDR_RE.search(p.name)
            if m:
                existing_addrs.add(int(m.group(1), 16))
            if p.stat().st_size == 0:
                empty_stubs += 1
                continue
            head = p.read_text(encoding="utf-8", errors="replace")[:512]
            if EMPTY_WARNING in head:
                empty_stubs += 1
            else:
                decompiled_c += 1

    total_funcs = len(known_addrs | existing_addrs)
    remaining = max(0, total_funcs - decompiled_c - empty_stubs)
    unresolved_stubs = max(0, total_funcs - clean_src_funcs) if clean_src_funcs > 0 else empty_stubs
    raw_pct = round(100.0 * decompiled_c / total_funcs, 2) if total_funcs > 0 else 0.0
    clean_pct = round(100.0 * clean_src_funcs / total_funcs, 2) if total_funcs > 0 else 0.0
    return {
        "name": name,
        "category": category,
        "total_functions": total_funcs,
        "decompiled_c": decompiled_c,
        "empty_stubs": empty_stubs,
        "remaining": remaining,
        "unresolved_stubs": unresolved_stubs,
        "raw_decompiled_pct": raw_pct,
        "clean_pct": clean_pct,
        "decompiled_pct": clean_pct if clean_src_funcs > 0 else raw_pct,
        "clean_src_files": clean_src_funcs,
        "out_dir": out_dir.as_posix(),
        "dir_mtime": dir_mtime,
        "file_count": file_count,
    }


def load_all_disc_stages() -> list[str]:
    p = Path("symbols/all_disc_stages.json")
    if p.exists():
        return list(json.loads(p.read_text(encoding="utf-8")))
    return list(MILESTONE_1_STAGES)


def write_progress_index(recomp_root: Path = DEFAULT_RECOMP_ROOT, use_cache: bool = True) -> dict:
    json_path = Path("decompiled/progress.json")
    prev_cache: dict[str, dict] = {}
    if use_cache and json_path.exists():
        try:
            old_payload = json.loads(json_path.read_text(encoding="utf-8"))
            for b in old_payload.get("binaries", []):
                prev_cache[b["name"]] = b
        except Exception:
            prev_cache = {}

    m1_set = set(MILESTONE_1_STAGES)
    all_disc = load_all_disc_stages()
    phase2_stages = [s for s in all_disc if s not in m1_set]
    groups = list(MILESTONE_1_GROUPS)
    if phase2_stages:
        groups.append(("Phase 2 (Remaining OSE & Extra Stages)", tuple(phase2_stages)))

    entries = []
    for category, names in groups:
        for name in names:
            if name == "main":
                entries.append(
                    scan_binary_progress(
                        "main",
                        category,
                        recomp_root / "main",
                        Path("decompiled/main"),
                        Path("src/main"),
                        Path("orig/main_00100000.elf"),
                        prev_cache.get("main"),
                        use_cache,
                    )
                )
            else:
                entries.append(
                    scan_binary_progress(
                        name,
                        category,
                        recomp_root / name,
                        Path(f"decompiled/stages/{name}"),
                        Path(f"src/stages/{name}"),
                        Path(f"orig/stages/{name}.elf"),
                        prev_cache.get(name),
                        use_cache,
                    )
                )

    tot_funcs = sum(e["total_functions"] for e in entries)
    tot_dec = sum(e["decompiled_c"] for e in entries)
    tot_empty = sum(e["empty_stubs"] for e in entries)
    tot_rem = sum(e["remaining"] for e in entries)
    tot_clean = sum(e["clean_src_files"] for e in entries)
    tot_unres = sum(e.get("unresolved_stubs", e["empty_stubs"]) for e in entries)
    tot_raw_pct = round(100.0 * tot_dec / tot_funcs, 2) if tot_funcs > 0 else 0.0
    tot_clean_pct = round(100.0 * tot_clean / tot_funcs, 2) if tot_funcs > 0 else 0.0
    tot_pct = tot_clean_pct if tot_clean > 0 else tot_raw_pct
    updated_at = dt.datetime.now(dt.timezone.utc).strftime("%Y-%m-%d %H:%M:%S UTC")

    payload = {
        "updated_at": updated_at,
        "total_binaries": len(entries),
        "total_disc_stages": len(all_disc),
        "totals": {
            "total_functions": tot_funcs,
            "decompiled_c": tot_dec,
            "empty_stubs": tot_empty,
            "remaining": tot_rem,
            "unresolved_stubs": tot_unres,
            "raw_decompiled_pct": tot_raw_pct,
            "clean_pct": tot_clean_pct,
            "decompiled_pct": tot_pct,
            "clean_src_files": tot_clean,
        },
        "binaries": entries,
    }

    json_path.parent.mkdir(parents=True, exist_ok=True)
    json_path.write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")

    # By-disc summary
    d2_stage2_cnt = 0
    d2_stagen_cnt = 0
    d2_manifest = Path("symbols/disc2_manifest.json")
    if d2_manifest.exists():
        try:
            d2 = json.loads(d2_manifest.read_text(encoding="utf-8"))
            d2_stage2_cnt = len(d2.get("stage_2", {}).get("extracted", []))
            d2_stagen_cnt = len(d2.get("stage_n", {}).get("extracted", []))
        except Exception:
            pass

    def _summarize_prefix(prefix_dir: Path, expected_bins: int, default_status: str, default_prog: str):
        if not prefix_dir.is_dir():
            return default_status, default_prog, []
        rows = []
        done = tot_f = tot_c = tot_u = 0
        for jp in sorted(prefix_dir.glob("*_progress.json")):
            try:
                d = json.loads(jp.read_text(encoding="utf-8"))
                rows.append(d)
                tot_f += d["total_functions"]
                tot_c += d["clean_src_files"]
                tot_u += d["unresolved_stubs"]
                if d["unresolved_stubs"] == 0:
                    done += 1
            except Exception:
                pass
        if not rows:
            return default_status, default_prog, []
        pct = round(100.0 * tot_c / tot_f, 2) if tot_f > 0 else 0.0
        st = "Complete" if (done == expected_bins and tot_u == 0) else f"In progress ({done}/{expected_bins})"
        prog = f"**{tot_c:,} / {tot_f:,}** clean `src/` ({pct:.2f}%, {tot_u:,} unresolved)"
        return st, prog, rows

    d2_mgo_st, d2_mgo_prog, d2_mgo_rows = _summarize_prefix(
        Path("symbols/disc2"), 1, "Extracted", "Unpacked `mgs3_n_main.elf`, queued"
    )
    d2_st2_st, d2_st2_prog, d2_st2_rows = _summarize_prefix(
        Path("symbols/disc2_stages"), d2_stage2_cnt, "Extracted", "Queued for decompilation"
    )
    d2_stn_st, d2_stn_prog, d2_stn_rows = _summarize_prefix(
        Path("symbols/disc2_net_stages"), d2_stagen_cnt, "Extracted", "Queued for decompilation"
    )

    d3_stage3_cnt = 4
    d3_header_note = ""
    d3_manifest = Path("symbols/disc3_manifest.json")
    if d3_manifest.exists():
        try:
            d3 = json.loads(d3_manifest.read_text(encoding="utf-8"))
            d3_stage3_cnt = len(d3.get("stage_3", {}).get("extracted", [])) or 4
            sm = d3.get("sles_820_50_main", {})
            if sm.get("diff_bytes_vs_disc1") == 2 and sm.get("code_identical_from_0x100008"):
                d3_header_note = " (code identical to Disc 1; 2-byte header timestamp diff)"
        except Exception:
            pass
    d3_main_st, d3_main_prog, d3_main_rows = _summarize_prefix(
        Path("symbols/disc3"), 1, "Pending", "Not yet extracted"
    )
    if d3_header_note and d3_main_rows:
        d3_main_prog = d3_main_prog + d3_header_note
    d3_st3_st, d3_st3_prog, d3_st3_rows = _summarize_prefix(
        Path("symbols/disc3_stages"), d3_stage3_cnt, "Pending", "`init`, `disc3menu`, `r_menu_3`, `select3`"
    )

    main_ent = next((e for e in entries if e["name"] == "main"), None)
    main_clean = main_ent["clean_src_files"] if main_ent else 0
    main_total = main_ent["total_functions"] if main_ent else 2039
    main_unres = main_ent.get("unresolved_stubs", 0) if main_ent else 0
    main_pct = round(100.0 * main_clean / main_total, 2) if main_total > 0 else 0.0
    st_clean = tot_clean - main_clean
    st_total = tot_funcs - main_total
    st_unres = tot_unres - main_unres
    st_pct = round(100.0 * st_clean / st_total, 2) if st_total > 0 else 0.0

    d1_extra_rows = []
    d1_extra_dir = Path("symbols/disc1_extra")
    if d1_extra_dir.is_dir():
        for name, label in (
            ("abc_main", "ABC/ABC.DAT (Guy Savage)"),
            ("netdown", "NETDOWN.ELF (Download Utility)"),
            ("ntcnf_main", "NTCNF/MAIN.ELF (Network Config)"),
        ):
            jp = d1_extra_dir / f"{name}_progress.json"
            if jp.exists():
                try:
                    d = json.loads(jp.read_text(encoding="utf-8"))
                    tf = d["total_functions"]
                    cf = d["clean_src_files"]
                    uf = d["unresolved_stubs"]
                    pct = round(100.0 * cf / tf, 2) if tf > 0 else 0.0
                    st = "Complete" if uf == 0 else "In progress"
                    d1_extra_rows.append(
                        f"| **Disc 1** | `SLES_820.42` (Subsistence) | `{label}` | {st} | "
                        f"**{cf:,} / {tf:,}** clean `src/` ({pct:.2f}%, {uf:,} unresolved) |"
                    )
                except Exception:
                    pass
    if not d1_extra_rows:
        d1_extra_rows.append(
            "| **Disc 1** | `SLES_820.42` (Subsistence) | `ABC/ABC.DAT`, `NETDOWN.ELF`, `NTCNF/MAIN.ELF` | In progress | Extracted (`orig/disc1_extra/`), decompiling |"
        )

    # Category summary
    md_lines = [
        "# MGS3: Subsistence (`SLES_820.42` / `.43` / `.50`) Decompilation Progress",
        "",
        f"Last updated: `{updated_at}`  ",
        f"Disc 1 scope: **{len(entries)} core binaries** (`main` + {len(all_disc)} stages from `MGS/STAGE.DAT`) + extra Disc 1 ELFs.",
        "",
        "## Progress by Disc",
        "",
        "| Disc | Serial & Title | Component | Status | Progress |",
        "|------|----------------|-----------|--------|----------|",
        f"| **Disc 1** | `SLES_820.42` (Subsistence) | `main_00100000.elf` (Resident Engine) | {'Complete' if main_unres == 0 else 'In progress'} | **{main_clean:,} / {main_total:,}** clean `src/` ({main_pct:.2f}%, {main_unres:,} unresolved) |",
        f"| **Disc 1** | `SLES_820.42` (Subsistence) | `MGS/STAGE.DAT` (150 overlays + 1 `net` stub) | {'Complete' if st_unres == 0 else 'In progress'} | **{st_clean:,} / {st_total:,}** clean `src/` ({st_pct:.2f}%, {st_unres:,} unresolved) |",
        *d1_extra_rows,
        "| **Disc 1** | `SLES_820.42` (Subsistence) | `ABC/STAGE.DAT` (`init`, `mgs00`) | Data/Alt Format | 12-byte table format (no type-1 overlay) |",
        "| **Disc 2** | `SLES_820.43` (Persistence) | `SLES_820.43` (Launcher ELF) | Complete | Byte-identical to Disc 1 `SLES_820.42` (100.00%) |",
        f"| **Disc 2** | `SLES_820.43` (Persistence) | `MGS/STAGE_2.DAT` ({d2_stage2_cnt} overlays) | {d2_st2_st} | {d2_st2_prog} |",
        f"| **Disc 2** | `SLES_820.43` (Persistence) | `MGS/NET/MGS3_N.ELF` (MGO Engine) | {d2_mgo_st} | {d2_mgo_prog} |",
        f"| **Disc 2** | `SLES_820.43` (Persistence) | `MGS/NET/STAGE_N.DAT` ({d2_stagen_cnt} overlays) | {d2_stn_st} | {d2_stn_prog} |",
        f"| **Disc 3** | `SLES_820.50` (Existence) | `SLES_820.50` (Launcher ELF) | {d3_main_st} | {d3_main_prog} |",
        f"| **Disc 3** | `SLES_820.50` (Existence) | `MGS/STAGE_3.DAT` ({d3_stage3_cnt} menu stages) | {d3_st3_st} | {d3_st3_prog} |",
        "",
        f"Disc 1 overall clean `src/`: **{tot_clean:,} / {tot_funcs:,} ({tot_clean_pct:.2f}%)** — **{tot_unres:,}** unresolved stubs remaining.",
        "",
        "## Disc 1 Category Summary",
        "",
        "| Category | Binaries | Total Functions | Raw Ghidra C | Raw Stubs | Remaining | Clean `src/` | Unresolved | Complete % |",
        "|----------|---------:|----------------:|-------------:|----------:|----------:|-------------:|-----------:|-----------:|",
    ]
    for category, names in groups:
        sub = [e for e in entries if e["category"] == category]
        sf = sum(e["total_functions"] for e in sub)
        sd = sum(e["decompiled_c"] for e in sub)
        se = sum(e["empty_stubs"] for e in sub)
        sr = sum(e["remaining"] for e in sub)
        sc = sum(e["clean_src_files"] for e in sub)
        su = sum(e.get("unresolved_stubs", e["empty_stubs"]) for e in sub)
        sp = round(100.0 * sc / sf, 2) if sf > 0 else 0.0
        md_lines.append(
            f"| {category} | {len(sub)} | {sf:,} | {sd:,} | {se:,} | {sr:,} | {sc:,} | {su:,} | **{sp:.2f}%** |"
        )
    md_lines.append(
        f"| **TOTAL** | **{len(entries)}** | **{tot_funcs:,}** | **{tot_dec:,}** | **{tot_empty:,}** | "
        f"**{tot_rem:,}** | **{tot_clean:,}** | **{tot_unres:,}** | **{tot_clean_pct:.2f}%** |"
    )

    md_lines.extend(
        [
            "",
            "## Milestone 1 Detail (Title through Start of Operation Snake Eater)",
            "",
            "| Category | Binary | Total Functions | Raw Ghidra C | Raw Stubs | Remaining | Clean `src/` | Unresolved | Complete % |",
            "|----------|--------|----------------:|-------------:|----------:|----------:|-------------:|-----------:|-----------:|",
        ]
    )
    for e in entries:
        if e["category"].startswith("Phase 2"):
            continue
        pct_str = f"**{e.get('clean_pct', e['decompiled_pct']):.2f}%**" if e["total_functions"] > 0 else "**—**"
        md_lines.append(
            f"| {e['category']} | `{e['name']}` | {e['total_functions']:,} | {e['decompiled_c']:,} | "
            f"{e['empty_stubs']:,} | {e['remaining']:,} | {e['clean_src_files']:,} | "
            f"{e.get('unresolved_stubs', e['empty_stubs']):,} | {pct_str} |"
        )

    p2_entries = [e for e in entries if e["category"].startswith("Phase 2")]
    if p2_entries:
        p2_done = sum(1 for e in p2_entries if e["remaining"] == 0 and e["total_functions"] > 0)
        md_lines.extend(
            [
                "",
                f"## Phase 2 Detail ({p2_done}/{len(p2_entries)} complete)",
                "",
                "| Binary | Total Functions | Raw Ghidra C | Raw Stubs | Remaining | Clean `src/` | Unresolved | Complete % |",
                "|--------|----------------:|-------------:|----------:|----------:|-------------:|-----------:|-----------:|",
            ]
        )
        for e in p2_entries:
            pct_str = f"**{e.get('clean_pct', e['decompiled_pct']):.2f}%**" if e["total_functions"] > 0 else "**—**"
            md_lines.append(
                f"| `{e['name']}` | {e['total_functions']:,} | {e['decompiled_c']:,} | "
                f"{e['empty_stubs']:,} | {e['remaining']:,} | {e['clean_src_files']:,} | "
                f"{e.get('unresolved_stubs', e['empty_stubs']):,} | {pct_str} |"
            )

    if d2_mgo_rows or d2_st2_rows or d2_stn_rows:
        md_lines.extend(
            [
                "",
                "## Disc 2 Detail",
                "",
                "| Category | Binary | Total Functions | Clean `src/` | Unresolved | Dups | Complete % |",
                "|----------|--------|----------------:|-------------:|-----------:|-----:|-----------:|",
            ]
        )
        for cat, rows in (
            ("MGO Engine (`MGS3_N.ELF`)", d2_mgo_rows),
            ("`STAGE_2.DAT`", d2_st2_rows),
            ("`STAGE_N.DAT`", d2_stn_rows),
        ):
            for r in rows:
                rp = round(100.0 * r["clean_src_files"] / r["total_functions"], 2) if r["total_functions"] > 0 else 0.0
                md_lines.append(
                    f"| {cat} | `{r['name']}` | {r['total_functions']:,} | "
                    f"{r['clean_src_files']:,} | {r['unresolved_stubs']:,} | {r.get('dups', 0):,} | **{rp:.2f}%** |"
                )

    if d3_main_rows or d3_st3_rows:
        md_lines.extend(
            [
                "",
                "## Disc 3 Detail",
                "",
                "| Category | Binary | Total Functions | Clean `src/` | Unresolved | Dups | Complete % |",
                "|----------|--------|----------------:|-------------:|-----------:|-----:|-----------:|",
            ]
        )
        for cat, rows in (
            ("Launcher Engine (`SLES_820.50`)", d3_main_rows),
            ("`STAGE_3.DAT`", d3_st3_rows),
        ):
            for r in rows:
                rp = round(100.0 * r["clean_src_files"] / r["total_functions"], 2) if r["total_functions"] > 0 else 0.0
                md_lines.append(
                    f"| {cat} | `{r['name']}` | {r['total_functions']:,} | "
                    f"{r['clean_src_files']:,} | {r['unresolved_stubs']:,} | {r.get('dups', 0):,} | **{rp:.2f}%** |"
                )

    md_lines.extend(
        [
            "",
            "Refresh this index anytime without re-running radare2:",
            "",
            "```powershell",
            r"py tools\decompile.py --report",
            "```",
            "",
        ]
    )
    Path("PROGRESS.md").write_text("\n".join(md_lines), encoding="utf-8")
    log(
        f"Updated PROGRESS.md & decompiled/progress.json: "
        f"{tot_clean:,}/{tot_funcs:,} clean src/ ({tot_clean_pct:.2f}%), "
        f"raw Ghidra {tot_dec:,}/{tot_funcs:,} ({tot_raw_pct:.2f}%)"
    )
    return payload


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--elf", default=DEFAULT_ELF, help=f"input ELF path (default: {DEFAULT_ELF})")
    parser.add_argument("--out", default=DEFAULT_OUT, help=f"output dir for .c files (default: {DEFAULT_OUT})")
    parser.add_argument("--r2", default=DEFAULT_R2, help=f"radare2 executable path (default: {DEFAULT_R2})")
    parser.add_argument("--index", action="store_true", help="analyze ELF and write function index JSON")
    parser.add_argument(
        "--index-out",
        default=DEFAULT_INDEX,
        help=f"output path for function index JSON (default: {DEFAULT_INDEX})",
    )
    parser.add_argument(
        "--symbols",
        default="symbols/main_symbols.txt",
        help="symbol map file (default: symbols/main_symbols.txt)",
    )
    parser.add_argument(
        "--addrs",
        help="comma-separated list of hex addresses to decompile (e.g. 0x00100008,0x00125e10)",
    )
    parser.add_argument(
        "--named-cmds",
        action="store_true",
        help="decompile all cmd_* symbols listed in --symbols",
    )
    parser.add_argument(
        "--all-game",
        action="store_true",
        help="decompile all non-SDK functions from --index-out (skipping addr=0 or size<8)",
    )
    parser.add_argument(
        "--all",
        action="store_true",
        help="decompile all functions from --index-out (including SDK/libc)",
    )
    parser.add_argument(
        "--from-recomp-dir",
        help="read function addresses from *_0x<hex>.cpp files in a PS2Recomp output directory",
    )
    parser.add_argument(
        "--all-stages",
        action="store_true",
        help="decompile main + all 7 Virtuous Mission stage overlays using PS2Recomp function sets",
    )
    parser.add_argument(
        "--milestone-1",
        action="store_true",
        help="decompile main + all 25 Milestone-1 stages (title, menus, theater, VM cutscenes/gameplay, start of OSE)",
    )
    parser.add_argument(
        "--all-disc-stages",
        action="store_true",
        help="decompile main + all 151 stages listed in symbols/all_disc_stages.json",
    )
    parser.add_argument(
        "--full-report",
        action="store_true",
        help="force full uncached rescan when regenerating PROGRESS.md",
    )
    parser.add_argument(
        "--recomp-root",
        default=str(DEFAULT_RECOMP_ROOT),
        help=f"PS2Recomp out root directory (default: {DEFAULT_RECOMP_ROOT})",
    )
    parser.add_argument(
        "--report",
        action="store_true",
        help="regenerate PROGRESS.md and decompiled/progress.json",
    )
    parser.add_argument(
        "--retry-stubs",
        action="store_true",
        help="retry empty stub files in --out with r2ghidra.skipinvalid=true and maxbaddata=64",
    )
    parser.add_argument(
        "--skip-existing",
        action="store_true",
        default=True,
        help="skip functions whose output .c address already exists (default: True)",
    )
    parser.add_argument(
        "--force",
        action="store_true",
        help="overwrite existing .c files",
    )
    parser.add_argument(
        "--chunk-size",
        type=int,
        default=60,
        help="functions per radare2 invocation (default: 60)",
    )
    parser.add_argument(
        "--workers",
        type=int,
        default=6,
        help="parallel radare2 worker processes (default: 6)",
    )
    args = parser.parse_args(argv)
    recomp_root = Path(args.recomp_root)
    skip_existing = args.skip_existing and not args.force

    if args.milestone_1 or args.all_stages or args.all_disc_stages:
        sym_map = load_symbols_map(Path(args.symbols))
        if args.all_disc_stages:
            m1_set = set(MILESTONE_1_STAGES)
            all_disc = load_all_disc_stages()
            stage_list = tuple(list(MILESTONE_1_STAGES) + [s for s in all_disc if s not in m1_set])
        elif args.milestone_1:
            stage_list = MILESTONE_1_STAGES
        else:
            stage_list = STAGES
        jobs = [
            ("main", Path("orig/main_00100000.elf"), Path("decompiled/main"), None),
        ]
        for st in stage_list:
            jobs.append(
                (
                    st,
                    Path(f"orig/stages/{st}.elf"),
                    Path(f"decompiled/stages/{st}"),
                    MAIN_SYMBOLS_R2,
                )
            )
        for name, elf_path, out_dir, extra_r2 in jobs:
            if not elf_path.exists():
                log(f"Skipping {name}: missing {elf_path}", err=True)
                continue
            targets = load_stage_targets(name, elf_path, recomp_root, sym_map if name == "main" else None)
            written = decompile_addresses(
                args.r2,
                elf_path,
                out_dir,
                targets,
                chunk_size=args.chunk_size,
                skip_existing=skip_existing,
                workers=args.workers,
                extra_r2_script=extra_r2,
            )
            if written > 0:
                write_progress_index(recomp_root, use_cache=not args.full_report)
        return 0

    if args.retry_stubs:
        elf_path = Path(args.elf)
        out_dir = Path(args.out)
        targets = load_stub_targets(out_dir)
        recovered = decompile_addresses(
            args.r2,
            elf_path,
            out_dir,
            targets,
            chunk_size=args.chunk_size,
            skip_existing=False,
            workers=args.workers,
            retry_stubs=True,
        )
        log(f"[{elf_path.name}] Recovered {recovered}/{len(targets)} empty stubs.")
        if args.report:
            write_progress_index(recomp_root)
        return 0

    if (args.report or args.full_report) and not any((args.index, args.addrs, args.named_cmds, args.all_game, args.all, args.from_recomp_dir)):
        write_progress_index(recomp_root, use_cache=not args.full_report)
        return 0

    elf_path = Path(args.elf)
    if not elf_path.exists():
        print(f"Error: ELF not found: {elf_path}", file=sys.stderr)
        return 1

    index_path = Path(args.index_out)
    if args.index:
        build_index(args.r2, elf_path, index_path)

    sym_map = load_symbols_map(Path(args.symbols))
    targets: list[tuple[int, str]] = []
    seen: set[int] = set()

    if args.addrs:
        for tok in args.addrs.split(","):
            tok = tok.strip()
            if not tok:
                continue
            addr = int(tok, 16)
            if addr not in seen:
                seen.add(addr)
                targets.append((addr, sym_map.get(addr, f"func_{addr:08x}")))

    if args.named_cmds:
        for addr, name in sorted(sym_map.items()):
            if name.startswith("cmd_") and addr not in seen:
                seen.add(addr)
                targets.append((addr, name))

    if args.from_recomp_dir:
        for addr, name in load_recomp_targets(Path(args.from_recomp_dir), sym_map):
            if addr not in seen:
                seen.add(addr)
                targets.append((addr, name))

    if args.all_game or args.all:
        if not index_path.exists():
            build_index(args.r2, elf_path, index_path)
        catalog = json.loads(index_path.read_text(encoding="utf-8"))
        for fn in catalog:
            addr = int(fn["addr_int"])
            size = int(fn.get("size", 0))
            if addr == 0 or size < 8 or addr in seen:
                continue
            if args.all_game and fn.get("is_sdk", False):
                continue
            seen.add(addr)
            name = sym_map.get(addr) or str(fn["name"]).removeprefix("sym.")
            targets.append((addr, name))

    if targets:
        decompile_addresses(
            args.r2,
            elf_path,
            Path(args.out),
            targets,
            chunk_size=args.chunk_size,
            skip_existing=skip_existing,
            workers=args.workers,
        )
        if args.report:
            write_progress_index(recomp_root)

    if not args.index and not targets and not args.report:
        parser.print_help()
    return 0


if __name__ == "__main__":
    sys.exit(main())
