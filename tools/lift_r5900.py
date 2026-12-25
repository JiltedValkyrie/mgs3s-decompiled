#!/usr/bin/env python3
"""Lift the remaining 160 R5900/VU0/MMI functions listed in
symbols/main_r5900_remaining.json from their PS2Recomp .cpp bodies into real,
executable, // @addr-tagged C functions under src/main/r5900/vu0_lifted_<bucket>.c.
"""

from __future__ import annotations

import json
import re
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from clean_main import bucket_for_addr

REMAINING_JSON = ROOT / "symbols" / "main_r5900_remaining.json"
OUT_DIR = ROOT / "src" / "main" / "r5900"

# Hand-authored in src/main/r5900/kernel_hw_stubs.c (4)
HAND_STUB_ADDRS = {0x00100098, 0x00190CB0, 0x0019A148, 0x0019C3C0}

# Hand-authored in src/main/vu0_math.c (8)
VU0_MATH_ADDRS = {
    0x00179AF0, 0x0017A378, 0x0017A3C0,
    0x00183900, 0x00183C38, 0x00183E38,
    0x00188790, 0x00189100,
}

# Recovered via ei/di/sync.p + R5900 shim into src/main/r5900/sdk_sif_malloc.c (7)
SDK_SIF_ADDRS = {
    0x0018A028, 0x0018E0B8,
    0x00193448, 0x001939B0, 0x00193BA8, 0x00194770, 0x00194808,
}

SKIP_ADDRS = HAND_STUB_ADDRS | VU0_MATH_ADDRS | SDK_SIF_ADDRS

FUNC_NAME_RE = re.compile(r"^//\s*Function:\s*(.+)$")
ADDR_HDR_RE = re.compile(r"^//\s*Address:\s*(0x[0-9a-fA-F]+)\s*-\s*(0x[0-9a-fA-F]+)")
INSN_COMMENT_RE = re.compile(r"^\s*//\s*0x[0-9a-fA-F]+:\s*0x[0-9a-fA-F]+\s+(.*)$")

BOILERPLATE_LINE_RE = re.compile(
    r"^\s*(?:"
    r"ctx->pc\s*=|"
    r"ctx->in_delay_slot\s*=|"
    r"ctx->branch_pc\s*=|"
    r"#ifdef\s+PS2_FUNCTION_LOG_TRACKER|"
    r"#endif|"
    r"PS_LOG_ENTRY\("
    r")"
)

DISPATCH_RE = re.compile(
    r"if\s*\(\s*!runtime->dispatchGuestBranch\(\s*rdram\s*,\s*ctx\s*,\s*(0x[0-9a-fA-F]+u?)\b[^)]*\)\s*\)\s*\{\s*return;\s*\}"
)
DISPATCH_SINGLE_RE = re.compile(
    r"runtime->dispatchGuestBranch\(\s*rdram\s*,\s*ctx\s*,\s*(0x[0-9a-fA-F]+u?)\b[^)]*\)"
)

MACRO_RENAMES = (
    (re.compile(r"\bSET_GPR_S32\b"), "mgs3_set_s32"),
    (re.compile(r"\bSET_GPR_U32\b"), "mgs3_set_u32"),
    (re.compile(r"\bSET_GPR_S64\b"), "mgs3_set_s64"),
    (re.compile(r"\bSET_GPR_U64\b"), "mgs3_set_u64"),
    (re.compile(r"\bGPR_S32\b"), "mgs3_get_s32"),
    (re.compile(r"\bGPR_U32\b"), "mgs3_get_u32"),
    (re.compile(r"\bGPR_S64\b"), "mgs3_get_s64"),
    (re.compile(r"\bGPR_U64\b"), "mgs3_get_u64"),
    (re.compile(r"\bFAST_READ32\("), "mgs3_r32(ctx, "),
    (re.compile(r"\bREAD128\("), "mgs3_r128(ctx, "),
    (re.compile(r"\bREAD64\("), "mgs3_r64(ctx, "),
    (re.compile(r"\bREAD32\("), "mgs3_r32(ctx, "),
    (re.compile(r"\bREAD16\("), "mgs3_r16(ctx, "),
    (re.compile(r"\bREAD8\("), "mgs3_r8(ctx, "),
    (re.compile(r"\bWRITE128\("), "mgs3_w128(ctx, "),
    (re.compile(r"\bWRITE64\("), "mgs3_w64(ctx, "),
    (re.compile(r"\bWRITE32\("), "mgs3_w32(ctx, "),
    (re.compile(r"\bWRITE16\("), "mgs3_w16(ctx, "),
    (re.compile(r"\bWRITE8\("), "mgs3_w8(ctx, "),
    (re.compile(r"\bADD32\b"), "mgs3_add32"),
    (re.compile(r"\bSUB32\b"), "mgs3_sub32"),
    (re.compile(r"\bADD64\b"), "mgs3_add64"),
    (re.compile(r"\bSUB64\b"), "mgs3_sub64"),
    (re.compile(r"\bPS2_VADD\b"), "vu0_add"),
    (re.compile(r"\bPS2_VSUB\b"), "vu0_sub"),
    (re.compile(r"\bPS2_VMUL\b"), "vu0_mul"),
    (re.compile(r"\bctx->vu0_vf\b"), "ctx->vf"),
    (re.compile(r"\bctx->vu0_acc\b"), "ctx->acc"),
    (re.compile(r"\bctx->vu0_q\b"), "ctx->q"),
    (re.compile(r"\bctx->vu0_p\b"), "ctx->p"),
    (re.compile(r"\bctx->vu0_i\b"), "ctx->i_reg"),
    (re.compile(r"\bctx->vu0_r\b"), "ctx->r_reg"),
    (re.compile(r"\bctx->vu0_vi\b"), "ctx->vi"),
    (re.compile(r"\bGPR_VEC\("), "mgs3_get_vec("),
    (re.compile(r"\bSET_GPR_VEC\("), "mgs3_set_vec("),
    (re.compile(r"\bstd::max\("), "mgs3_max_s("),
    (re.compile(r"\bstd::min\("), "mgs3_min_s("),
    (re.compile(r"\bstd::memcpy\b"), "memcpy"),
    (re.compile(r"throw\s+std::runtime_error\([^;]*\);"), "return; /* trap */"),
    (re.compile(r"\bstatic_cast<([^>]+)>\("), r"(\1)("),
    (re.compile(r"\bctx->vu0_clip_flags\b"), "ctx->clip_flag"),
    (re.compile(r"\bctx->vu0_mac_flags\b"), "ctx->mac_flag"),
    (re.compile(r"\bctx->vu0_status\b"), "ctx->stat_flag"),
    (re.compile(r"\bconst\s+bool\b"), "const int"),
    (re.compile(r"\bbool\b"), "int"),
    (re.compile(r"\buint8_t\b"), "u8"),
    (re.compile(r"\buint16_t\b"), "u16"),
    (re.compile(r"\buint32_t\b"), "u32"),
    (re.compile(r"\buint64_t\b"), "u64"),
    (re.compile(r"\bint8_t\b"), "s8"),
    (re.compile(r"\bint16_t\b"), "s16"),
    (re.compile(r"\bint32_t\b"), "s32"),
    (re.compile(r"\bint64_t\b"), "s64"),
    (re.compile(r"\bfloat\b"), "f32"),
    (re.compile(r"\b__m128i?\b"), "sceVu0FVECTOR"),
)

SSE_REWRITES = (
    (re.compile(r"\b_MM_SHUFFLE\(\s*([^,]+),\s*([^,]+),\s*([^,]+),\s*([^)]+)\)"), r"(((\1)<<6)|((\2)<<4)|((\3)<<2)|(\4))"),
    (re.compile(r"\b_mm_blendv_ps\("), "vu0_blendv("),
    (re.compile(r"\b_mm_movemask_ps\("), "vu0_movemask("),
    (re.compile(r"\b_mm_castsi128_ps\("), "mgs3_qword_to_vf("),
    (re.compile(r"\b_mm_castps_si128\("), "mgs3_vf_to_qword("),
    (re.compile(r"\b_mm_set1_epi32\("), "vu0_set1_i32("),
    (re.compile(r"\b_mm_set_epi32\("), "vu0_set_i32("),
    (re.compile(r"\b_mm_xor_ps\("), "vu0_xor("),
    (re.compile(r"\b_mm_and_ps\("), "vu0_and("),
    (re.compile(r"\b_mm_cmpgt_ps\("), "vu0_cmpgt("),
    (re.compile(r"\b_mm_cmplt_ps\("), "vu0_cmplt("),
    (re.compile(r"\b_mm_cvtss_f32\("), "vu0_cvtss_f32("),
    (re.compile(r"\b_mm_max_ps\("), "vu0_max("),
    (re.compile(r"\b_mm_min_ps\("), "vu0_min("),
    (re.compile(r"\b_mm_srai_epi32\("), "mgs3_srai_epi32("),
    (re.compile(r"\b_mm_slli_epi32\("), "mgs3_slli_epi32("),
    (re.compile(r"\b_mm_srli_epi16\("), "mgs3_srli_epi16("),
    (re.compile(r"\b_mm_srai_epi16\("), "mgs3_srai_epi16("),
    (re.compile(r"\b_mm_slli_epi16\("), "mgs3_slli_epi16("),
    (re.compile(r"\b_mm_unpackhi_epi64\("), "mgs3_unpackhi_epi64("),
    (re.compile(r"\b_mm_cvtepi32_ps\("), "vu0_cvtepi32_ps("),
    (re.compile(r"\b_mm_cvttps_epi32\("), "vu0_cvttps_epi32("),
    (re.compile(r"\b_mm_cvtsi128_si32\("), "mgs3_cvtsi128_si32("),
    (re.compile(r"\b_mm_shuffle_ps\("), "vu0_shuffle("),
    (re.compile(r"\b_mm_set1_ps\("), "vu0_bc("),
    (re.compile(r"\b_mm_set_ps\("), "vu0_vec("),
    (re.compile(r"\b_mm_setzero_ps\(\)"), "vu0_vec(0.0f, 0.0f, 0.0f, 0.0f)"),
    (re.compile(r"\b_mm_add_ps\("), "vu0_add("),
    (re.compile(r"\b_mm_sub_ps\("), "vu0_sub("),
    (re.compile(r"\b_mm_mul_ps\("), "vu0_mul("),
    (re.compile(r"\bPS2_VBLEND\("), "vu0_blendv("),
)


def sanitize_ident(name: str, addr: int) -> str:
    clean = re.sub(r"[^A-Za-z0-9_]", "_", name)
    if not clean or clean[0].isdigit():
        clean = f"func_{addr:08x}"
    return clean


def strip_switch_and_extract_body(text: str) -> list[str]:
    lines = text.splitlines()
    # Find opening line of the function definition
    start_idx = 0
    for i, line in enumerate(lines):
        if line.startswith("void ") and "{" in line:
            start_idx = i + 1
            break
    # Find last closing brace
    end_idx = len(lines)
    for i in range(len(lines) - 1, start_idx - 1, -1):
        if lines[i].strip() == "}":
            end_idx = i
            break

    body = lines[start_idx:end_idx]
    out: list[str] = []
    in_switch = False
    switch_depth = 0
    in_log_ifdef = False
    for line in body:
        s = line.strip()
        if s.startswith("#ifdef PS2_FUNCTION_LOG_TRACKER"):
            in_log_ifdef = True
            continue
        if in_log_ifdef:
            if s.startswith("#endif"):
                in_log_ifdef = False
            continue
        if not in_switch and s.startswith("switch (ctx->pc)"):
            in_switch = True
            switch_depth = line.count("{") - line.count("}")
            continue
        if in_switch:
            switch_depth += line.count("{") - line.count("}")
            if switch_depth <= 0:
                in_switch = False
            continue
        out.append(line)
    return out


def rewrite_body_lines(lines: list[str]) -> list[str]:
    # Collapse multi-line dispatchGuestBranch blocks first
    joined = "\n".join(lines)
    joined = DISPATCH_RE.sub(r"mgs3_call_addr(ctx, \1);", joined)
    joined = DISPATCH_SINGLE_RE.sub(r"mgs3_call_addr(ctx, \1)", joined)
    # Remove any remaining runtime-> references
    joined = re.sub(r"\bruntime->[A-Za-z0-9_]+\([^;]*\);", "/* runtime call */", joined)

    out: list[str] = []
    for line in joined.splitlines():
        if BOILERPLATE_LINE_RE.match(line):
            continue
        s = line
        for pat, repl in MACRO_RENAMES:
            s = pat.sub(repl, s)
        for pat, repl in SSE_REWRITES:
            s = pat.sub(repl, s)
        # Drop stray _mm_ or PS2Runtime lines if any
        if "PS2Runtime" in s:
            continue
        s = s.replace("rdram, ", "")
        out.append(s)

    while out and not out[0].strip():
        out.pop(0)
    while out and not out[-1].strip():
        out.pop()
    return out


def lift_from_ps2recomp_cpp(cpp_path: Path, addr: int, fallback_name: str) -> str:
    text = cpp_path.read_text(encoding="utf-8", errors="replace")
    func_name = fallback_name
    addr_range = f"0x{addr:08x}"
    for line in text.splitlines()[:30]:
        m_fn = FUNC_NAME_RE.match(line)
        if m_fn:
            func_name = m_fn.group(1).strip()
        m_ar = ADDR_HDR_RE.match(line)
        if m_ar:
            addr_range = f"{m_ar.group(1)} - {m_ar.group(2)}"

    ident = sanitize_ident(func_name, addr)
    raw_body = strip_switch_and_extract_body(text)
    c_body = rewrite_body_lines(raw_body)

    header = [
        f"// @addr 0x{addr:08x}",
        f"/* Lifted from PS2Recomp ({cpp_path.name}, range {addr_range}) */",
        f"void {ident}(mgs3_r5900_ctx_t *ctx)",
        "{",
    ]
    return "\n".join(header + c_body + ["}"]) + "\n"


def main() -> int:
    if not REMAINING_JSON.exists():
        print(f"ERROR: missing {REMAINING_JSON}", file=sys.stderr)
        return 1

    remaining = json.loads(REMAINING_JSON.read_text(encoding="utf-8"))
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for old in OUT_DIR.glob("vu0_lifted_*.c"):
        old.unlink()

    buckets: dict[str, list[str]] = defaultdict(list)
    lifted = 0
    skipped = 0
    missing_cpp = 0

    for ent in sorted(remaining, key=lambda e: e["addr_int"]):
        addr = ent["addr_int"]
        if addr in SKIP_ADDRS:
            skipped += 1
            continue
        cpp_str = ent.get("ps2recomp_cpp")
        if not cpp_str or not Path(cpp_str).exists():
            missing_cpp += 1
            continue
        c_code = lift_from_ps2recomp_cpp(Path(cpp_str), addr, ent.get("name", f"sub_{addr:08x}"))
        bname = "vu0_lifted_" + bucket_for_addr(addr)
        buckets[bname].append(c_code)
        lifted += 1

    for bname, funcs in sorted(buckets.items()):
        out_path = OUT_DIR / bname
        header = (
            f"/* Executable lifted R5900/VU0/MMI C functions ({bname}) */\n"
            f"#include \"mgs3_types.h\"\n"
            f"#include \"mgs3_vu0.h\"\n\n"
        )
        out_path.write_text(header + "\n".join(funcs), encoding="utf-8")

    print(
        f"Done: lifted {lifted} executable C functions into {len(buckets)} files "
        f"(skipped_hand_or_sdk={skipped}, missing_cpp={missing_cpp})."
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
