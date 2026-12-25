#include "mgs3_stage.h"

// @addr 0x00104a08
void stage_chara_reset_base(void) {
    g_stage_chara_table = (CharaEntry *)(uptr)0x00266C00u;
    g_stage_chara_count = 0;
}

// @addr 0x00104a28
void stage_chara_clear(void) {
    g_stage_chara_count = 0;
    g_stage_chara_table[0].fn_addr = 0;
}

// @addr 0x00104a40
s32 stage_chara_count(void) {
    CharaEntry *entry = g_stage_chara_table;
    s32 count = 0;
    while (entry->fn_addr != 0) {
        entry++;
        count++;
    }
    return count;
}

// @addr 0x00104a78
void stage_overlay_init(void) {
    u32 bss_start = g_stage_overlay_hdr.bss_start;
    u32 bss_end = g_stage_overlay_hdr.bss_end;
    memset((void *)(uptr)bss_start, 0, (uptr)(bss_end - bss_start));
    g_stage_chara_table = (CharaEntry *)(uptr)g_stage_overlay_hdr.chara_table_ptr;
    g_stage_chara_count = (u32)stage_chara_count();
}

// @addr 0x00104ad0
u32 stage_find_chara_fn(u64 name_hash) {
    u64 hit = gcl_bsearch_chara(g_stage_chara_table, name_hash, g_stage_chara_count);
    if (hit == 0) {
        return 0;
    }
    return *(volatile u32 *)(uptr)(hit + 4);
}

// @addr 0x00104b10
void stage_loader_update(uptr work) {
    volatile u32 *w32 = (volatile u32 *)work;
    w32[0x4C / 4] += 1;
    if (w32[0x48 / 4] != 0) {
        if (stage_loader_poll(w32[0x40 / 4]) == 0) {
            w32[0x48 / 4] = 0;
        }
        return;
    }

    u32 flags = w32[0x0C / 4];
    if ((flags & 1u) != 0) {
        actor_call_sub_1215b0(work, 0x00FF0000u, 0);
        flags = w32[0x0C / 4];
    }
    if ((flags & 4u) != 0) {
        actor_call_sub_121990(work);
    }
    if (w32[0x20 / 4] == 0) {
        actor_call_sub_1216d8(work);
        actor_call_sub_121760(work);
        w32[0x18 / 4] = 0;
    } else {
        w32[0x04 / 4] = 0x00121A08u;
    }
}

// @addr 0x00104b68
void stage_loader_destroy(uptr work) {
    volatile u32 *w32 = (volatile u32 *)work;
    stage_loader_close(w32[0x40 / 4]);
    g_stage_load_done = 1;
}

// @addr 0x00104b90
u64 stage_loader_start(uptr work, u64 name_ptr) {
    volatile u32 *w32 = (volatile u32 *)work;
    w32[0x44 / 4] = 0;
    w32[0x48 / 4] = 1;
    g_stage_load_done = 0;
    w32[0x40 / 4] = (u32)stage_loader_open(name_ptr);
    return 0;
}

// @addr 0x00104bd8
s64 stage_loader_spawn(u64 name_ptr) {
    strcpy((char *)(uptr)0x001D67A0u, (const char *)(uptr)name_ptr);
    u32 prev_fn = MGS3_RAM(u32, 0x001D6794);
    u32 prev_name = MGS3_RAM(u32, 0x001D6790);
    MGS3_RAM(u32, 0x001D6790) = 0x00205308u;
    MGS3_RAM(u32, 0x001D6794) = 0x00104B10u;

    uptr work = actor_alloc_node(0x50u, 0x0300000000000000ULL);
    if (work == 0) {
        MGS3_RAM(u32, 0x001D6794) = prev_fn;
        MGS3_RAM(u32, 0x001D6790) = prev_name;
        return 0;
    }

    actor_init_node(work, 0x0300000000000000ULL, (u64)(uptr)stage_loader_update, (u64)(uptr)stage_loader_destroy);
    u32 prev_mode = MGS3_RAM(u32, 0x001D6774);
    MGS3_RAM(u32, 0x001D6774) = 6;

    s64 status = (s64)stage_loader_start(work, name_ptr);
    s64 result = (s64)work;
    if (status < 0) {
        result = 0;
        actor_destroy_node(work);
    }

    MGS3_RAM(u32, 0x001D6774) = prev_mode;
    MGS3_RAM(u32, 0x001D6794) = prev_fn;
    MGS3_RAM(u32, 0x001D6790) = prev_name;
    return result;
}

// @addr 0x00104cf0
char *stage_set_next_area(u64 name_ptr) {
    char *dst = (char *)(MGS3_RAM(uptr, 0x001D6818) + 0x14u);
    const char *src = (const char *)(uptr)name_ptr;
    if (strcmp(dst, src) != 0) {
        g_stage_use_next_area = 1;
    }
    return strcpy(dst, src);
}

// @addr 0x00104d50
char *stage_request_load(uptr unused_ctx, const char *src) {
    (void)unused_ctx;
    char *dst = (char *)(MGS3_RAM(uptr, 0x001D6818) + 0x24u);
    return strcpy(dst, src);
}

// @addr 0x00104d70
char *stage_get_active_name(void) {
    uptr ctx = MGS3_RAM(uptr, 0x001D6818);
    if (g_stage_use_next_area == 0) {
        return (char *)(ctx + 0x24u);
    }
    return (char *)(ctx + 0x14u);
}

// @addr 0x00104d98
void stage_gs_reset_packet(uptr ctx) {
    volatile u32 *c32 = (volatile u32 *)ctx;
    uptr frame_ptr = *(volatile u32 *)(uptr)(c32[0x44 / 4] + 0x18u + g_stage_frame_idx * 4u);
    c32[0x1C0 / 4] = (u32)frame_ptr;

    u32 *pkt = gs_alloc_packet(frame_ptr, 0, 0x40u, 0x20u, 0x80000u, 0x40u, 0x0020D400u);
    pkt[0] = 0x30000003u;
    pkt[1] = 0x001D6400u;
    pkt[2] = 0x11000000u;
    pkt[3] = 0x50000003u;
    c32[0x1C0 / 4] = (u32)(uptr)(pkt + 0x10);

    u32 *end_tag = (u32 *)(uptr)stage_gs_write_end_tag(0, ctx);
    u32 size = c32[0x1CC / 4];
    c32[0x1E0 / 4] = 0;
    c32[0x1D8 / 4] = (u32)(uptr)(end_tag + 4);
    end_tag[0] = 0x60000000u;
    end_tag[2] = 0;
    end_tag[3] = 0;
    c32[0x1DC / 4] = (u32)(frame_ptr + (size & 0xFFFFFFF0u));
    c32[0x1C8 / 4] = 0;
    c32[0x1C0 / 4] = (u32)(uptr)end_tag;
    c32[0x1D4 / 4] = (u32)(uptr)end_tag;

    if (ctx == 0x0020D1C0u) {
        g_stage_font_flag = 0;
    }
}

// @addr 0x00104e90
u64 stage_gs_write_end_tag(uptr unused, uptr tag_ptr) {
    (void)unused;
    volatile u32 *tag = (volatile u32 *)tag_ptr;
    tag[0] = 0x30000005u;
    tag[1] = 0x001C5FD0u;
    tag[2] = 0;
    tag[3] = 0x50000005u;
    tag[4] = 0x60000000u;
    tag[6] = 0;
    tag[7] = 0;
    return (u64)(tag_ptr + 0x10u);
}

// @addr 0x00104ed8
void stage_gs_write_default_regs(uptr regs) {
    volatile u64 *r64 = (volatile u64 *)regs;
    r64[0x00 / 8] = 0x1000000000008004ULL;
    r64[0x08 / 8] = 0x0EULL;
    r64[0x10 / 8] = 0x0000008000000044ULL;
    r64[0x18 / 8] = 0x42ULL;
    r64[0x20 / 8] = 0x0000100400000005ULL;
    r64[0x28 / 8] = 0x08ULL;
    r64[0x30 / 8] = 0x0000008000008080ULL;
    r64[0x38 / 8] = 0x3BULL;
    r64[0x40 / 8] = 0x00031401ULL;
    r64[0x48 / 8] = 0x47ULL;
}

// @addr 0x00104f50
u64 stage_gs_init_font_ctx(uptr ctx, u64 a, u64 b, u64 c, u64 param) {
    volatile u32 *c32 = (volatile u32 *)ctx;
    volatile u64 *c64 = (volatile u64 *)ctx;

    uptr rctx = (uptr)c32[0x44 / 4];
    if (rctx == 0) {
        rctx = gs_alloc_render_ctx(a, b, c);
        c32[0x44 / 4] = (u32)rctx;
        if (rctx == 0) {
            return (u64)-1;
        }
    }

    gs_init_render_ctx(rctx, param);
    volatile u32 *r32 = (volatile u32 *)rctx;
    r32[0x18 / 4] = c32[0x22C / 4];
    r32[0x1C / 4] = c32[0x230 / 4];
    for (s32 i = 0; i < 2; i++) {
        stage_gs_write_end_tag(ctx, (uptr)r32[(0x18 / 4) + i]);
    }
    c32[0x1C8 / 4] = 0;
    for (s32 i = 0; i < 3; i++) {
        *(volatile u32 *)(ctx + 0x1F0u + (u32)i * 0x14u) = 0x80C0C0C0u;
    }

    u64 tex_base = g_stage_tex0_base;
    s32 vram_off = g_stage_vram_offset;

    gs_setup_font_rect(ctx + 0x58u, ctx + 0x5Cu, ctx + 0x50u, ctx + 0x54u, 0x001D6050u);
    u64 t0 = ((((g_stage_tex0_a >> 37) & 0x3FFFu) - (u64)(s64)vram_off) + 0x2000u) << 37;
    c32[0x60 / 4] = 0;
    c32[0x64 / 4] = 1;
    c32[0x68 / 4] = 12;
    c32[0x6C / 4] = 16;
    c32[0x70 / 4] = 0x001D62D8u;
    c64[0x80 / 8] = t0 | tex_base;
    c64[0x88 / 8] = 0x16ULL;
    c64[0x90 / 8] = (g_stage_tex0_a & 0x0F00000000000000ULL) | t0 | 0x0000000626423000ULL;
    c64[0x98 / 8] = 6ULL;
    c64[0xA0 / 8] = 0x156ULL;
    c64[0xA8 / 8] = 0ULL;

    gs_setup_font_rect(ctx + 0xB8u, ctx + 0xBCu, ctx + 0xB0u, ctx + 0xB4u, 0x001D60F0u);
    u64 t1 = ((((g_stage_tex0_b >> 37) & 0x3FFFu) - (u64)(s64)vram_off) + 0x2000u) << 37;
    c32[0xC0 / 4] = 1;
    c32[0xC4 / 4] = 1;
    c32[0xC8 / 4] = 10;
    c32[0xCC / 4] = 14;
    c32[0xD0 / 4] = 0x001D6338u;
    c64[0xE0 / 8] = t1 | tex_base;
    c64[0xE8 / 8] = 0x16ULL;
    c64[0xF0 / 8] = (g_stage_tex0_b & 0x0F00000000000000ULL) | t1 | 0x0000000626423000ULL;
    c64[0xF8 / 8] = 6ULL;
    c64[0x100 / 8] = 0x156ULL;
    c64[0x108 / 8] = 0ULL;

    gs_setup_font_rect(ctx + 0x118u, ctx + 0x11Cu, ctx + 0x110u, ctx + 0x114u, 0x001D6190u);
    u64 t2 = ((((g_stage_tex0_c >> 37) & 0x3FFFu) - (u64)(s64)vram_off) + 0x2000u) << 37;
    c32[0x120 / 4] = 1;
    c32[0x124 / 4] = 1;
    c32[0x128 / 4] = 8;
    c32[0x12C / 4] = 16;
    c32[0x130 / 4] = 0x001D6398u;
    c64[0x140 / 8] = t2 | tex_base;
    c64[0x148 / 8] = 0x16ULL;
    c64[0x150 / 8] = (g_stage_tex0_c & 0x0F00000000000000ULL) | t2 | 0x0000000626423000ULL;
    c64[0x158 / 8] = 6ULL;
    c64[0x160 / 8] = 0x156ULL;
    c64[0x168 / 8] = 0ULL;

    gs_setup_font_rect(ctx + 0x170u, ctx + 0x174u, ctx + 0x178u, ctx + 0x17Cu, 0x001D6230u);
    c32[0x180 / 4] = 2;
    c32[0x184 / 4] = 1;
    c64[0x190 / 8] = t2 | tex_base;
    c64[0x198 / 8] = 0x16ULL;
    c64[0x1A0 / 8] = (g_stage_tex0_d & 0x0F00000000000000ULL) | t2 | 0x0000000626423000ULL;
    c64[0x1A8 / 8] = 6ULL;
    c64[0x1B0 / 8] = 0x156ULL;
    c64[0x1B8 / 8] = 0ULL;

    c32[0x40 / 4] = c32[0x44 / 4];
    c32[0x1D0 / 4] = (u32)(ctx + 0x1D4u);
    stage_gs_reset_packet(ctx);
    return 0;
}

// @addr 0x00117258
u64 stage_is_load_blocked(void) {
    if ((g_stage_block_a | g_stage_block_b) < 0) {
        return 1;
    }
    return (g_stage_block_c != 0) ? 1 : 0;
}
