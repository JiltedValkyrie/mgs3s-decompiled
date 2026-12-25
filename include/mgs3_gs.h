#ifndef MGS3_GS_H
#define MGS3_GS_H

#include "mgs3_types.h"

/* Resident GS packet & font helper globals (PS2 EE virtual addresses). */
#define g_gs_ctx_count      MGS3_RAM(s32, 0x001D6880)
#define g_gs_ctx_stack      ((uptr *)(uptr)0x0025BE1C)
#define g_gs_pkt_jump_table ((const u32 *)(uptr)0x00205C68)
#define g_gs_uv_scale       MGS3_RAM(f32, 0x00205D1C)
#define g_gs_uv_bias        MGS3_RAM(f32, 0x00205D20)

typedef struct GsFontSpec {
    f32 x;
    f32 y;
    f32 w;
    f32 h;
    u32 _pad10;
    u32 tex_shift;
} GsFontSpec;

/* Clean GS packet & context helpers (src/main/gs_packet.c). */
uptr gs_find_ctx_by_id(u32 id);                                    /* 0x00127418 */
void gs_find_unlocked_ctx_by_id(u32 id);                           /* 0x00127478 */
uptr gs_alloc_packet(uptr buf, u32 cmd, u32 a, u32 b);             /* 0x001274F0 */
uptr gs_build_image_transfer_tag(
    uptr buf, s32 src_bw, s32 dst_bw, u64 dst_psm,
    u64 trx_x, u64 trx_y, s32 src_x, s32 src_y,
    u64 src_psm, s32 w, s32 h, s32 dir, s32 dst_bp, s32 src_bp);   /* 0x00127680 */
void gs_setup_font_rect(
    s32 *out_w, s32 *out_h, s32 *out_x, s32 *out_y,
    const GsFontSpec *spec);                                       /* 0x001277A0 */

#endif /* MGS3_GS_H */
