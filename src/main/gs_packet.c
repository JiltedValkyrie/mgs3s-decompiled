#include "mgs3_gs.h"

// @addr 0x00127418
uptr gs_find_ctx_by_id(u32 id) {
    for (s32 i = g_gs_ctx_count; i > 0; i--) {
        uptr ctx = g_gs_ctx_stack[i - 1];
        if ((*(volatile u32 *)(ctx + 0x328u) & 0x00FFFFFFu) == id) {
            return ctx;
        }
    }
    return 0;
}

// @addr 0x00127478
void gs_find_unlocked_ctx_by_id(u32 id) {
    for (s32 i = 0; i < g_gs_ctx_count; i++) {
        uptr ctx = g_gs_ctx_stack[i];
        uptr flags_ptr = *(volatile u32 *)(ctx + 0x334u);
        if ((*(volatile u32 *)(flags_ptr + 0x14u) & 2u) == 0 &&
            *(volatile u32 *)(ctx + 0x328u) == id) {
            return;
        }
    }
}

// @addr 0x001274f0
uptr gs_alloc_packet(uptr buf, u32 cmd, u32 a, u32 b) {
    if (cmd >= 0x2Du) {
        return buf;
    }
    typedef uptr (*GsPktFn)(uptr, u32, u32, u32);
    GsPktFn fn = (GsPktFn)(uptr)g_gs_pkt_jump_table[cmd];
    return fn(buf, cmd, a & 0xFFFFu, b & 0xFFFFu);
}

// @addr 0x00127680
uptr gs_build_image_transfer_tag(
    uptr buf, s32 src_bw, s32 dst_bw, u64 dst_psm,
    u64 trx_x, u64 trx_y, s32 src_x, s32 src_y,
    u64 src_psm, s32 w, s32 h, s32 dir, s32 dst_bp, s32 src_bp) {
    volatile u32 *p32 = (volatile u32 *)buf;
    volatile u64 *p64 = (volatile u64 *)buf;

    p32[0x00 / 4] = 0x10000005u; /* DMA cnt, 5 qwords */
    p32[0x04 / 4] = 0;
    p32[0x08 / 4] = 0;
    p32[0x0C / 4] = 0x50000005u; /* VIF1 DIRECT(5) */

    /* GIFtag: NLOOP=4, EOP=1, FLG=PACKED, NREG=1 (A+D) */
    p64[0x10 / 8] = 0x1000000000008004ULL;
    p64[0x18 / 8] = 0x0EULL;

    /* GS_REG_BITBLTBUF (0x50) */
    p64[0x20 / 8] = (u64)(src_x >> 6) |
                    ((u64)(u32)src_y >> 6 << 16) |
                    ((u64)(u32)src_bp << 24) |
                    ((u64)(src_bw >> 6) << 32) |
                    ((u64)(dst_bw >> 6) << 48) |
                    (dst_psm << 56);
    p64[0x28 / 8] = 0x50ULL;

    /* GS_REG_TRXPOS (0x51) */
    p64[0x30 / 8] = (u64)(u32)src_psm |
                    ((u64)(u32)h << 16) |
                    (trx_x << 32) |
                    (trx_y << 48) |
                    ((u64)(u32)dst_bp << 59);
    p64[0x38 / 8] = 0x51ULL;

    /* GS_REG_TRXREG (0x52) */
    p64[0x40 / 8] = (u64)(u32)w | ((u64)(u32)dir << 32);
    p64[0x48 / 8] = 0x52ULL;

    /* GS_REG_TRXDIR (0x53) */
    p64[0x50 / 8] = 2ULL;
    p64[0x58 / 8] = 0x53ULL;

    return buf + 0x60u;
}

// @addr 0x001277a0
void gs_setup_font_rect(
    s32 *out_w, s32 *out_h, s32 *out_x, s32 *out_y,
    const GsFontSpec *spec) {
    f32 scale_y = (f32)(1u << ((spec->tex_shift >> 30) & 0x0Fu));
    f32 scale_x = (f32)(1u << ((spec->tex_shift >> 26) & 0x0Fu));

    s32 h = (s32)(scale_y * spec->h + g_gs_uv_bias);
    s32 w = (s32)(scale_x * spec->w + g_gs_uv_bias);
    s32 fx = (s32)(scale_x * spec->x * g_gs_uv_scale + g_gs_uv_bias);
    s32 fy = (s32)(scale_y * spec->y * g_gs_uv_scale + g_gs_uv_bias);

    s32 ix = fx >> 4;
    s32 iy = fy >> 4;
    bool aligned = ((fx & 0x0F) == 0) && ((fy & 0x0F) == 0);

    if (out_w != (s32 *)0) {
        *out_w = aligned ? w : (w + 1);
    }
    if (out_h != (s32 *)0) {
        *out_h = aligned ? h : (h + 1);
    }
    if (out_x != (s32 *)0) {
        *out_x = ix;
    }
    if (out_y != (s32 *)0) {
        *out_y = iy;
    }
}
