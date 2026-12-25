#include "mgs3_gcl.h"

extern void gcl_write_slot_impl(uptr slot, u32 tag, u32 idx, u32 val); /* 0x001254D0 */

// @addr 0x00123f60
u8 *gcl_read_cmd_len(u8 *cursor, s32 *out_len) {
    u8 b0 = cursor[0];
    if ((b0 & 0x80u) != 0) {
        *out_len = (s32)((((u32)b0 << 8) | (u32)cursor[1]) & 0x7FFFu);
        return cursor + 2;
    }
    *out_len = (s32)b0;
    return cursor + 1;
}

// @addr 0x00124318
void gcl_write_param(u32 index, u32 value) {
    g_gcl_var_stack[-((s32)index) - 1] = value;
}

// @addr 0x00124348
void gcl_push_opt_end(u8 *end_ptr) {
    *g_gcl_opt_stack = end_ptr;
    g_gcl_opt_stack++;
}

// @addr 0x00124368
void gcl_pop_opt_end(void) {
    g_gcl_opt_stack--;
}

typedef struct GclCmdTableBlock {
    struct GclCmdTableBlock *next;
    s32 count;
    u32 *entries; /* stride 8 u32s (32 bytes) per entry, entry[0] = cmd hash */
} GclCmdTableBlock;

// @addr 0x00124888
u32 *gcl_find_cmd_entry(u32 cmd_hash) {
    GclCmdTableBlock *blk = (GclCmdTableBlock *)g_gcl_cmd_list_head;
    while (blk != (GclCmdTableBlock *)0) {
        u32 *entry = blk->entries;
        for (s32 i = blk->count; i > 0; i--, entry += 8) {
            if (entry[0] == cmd_hash) {
                return entry;
            }
        }
        blk = blk->next;
    }
    return (u32 *)0;
}

// @addr 0x00124b28
u32 *gcl_bsearch_chara(u32 *table, u32 hash, s32 count) {
    s32 lo = 0;
    s32 hi = count - 1;
    while (lo < hi) {
        s32 mid = (lo + hi) / 2;
        if (table[mid * 2] < hash) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    u32 *entry = table + (lo * 2);
    return (entry[0] == hash) ? entry : (u32 *)0;
}

// @addr 0x001252d8
void gcl_read_var_slot(uptr slot, u32 tag, u32 index, u32 *out_val) {
    u32 kind = (tag >> 24) & 0x0Fu;
    volatile u8 *bytes = (volatile u8 *)slot;
    switch (kind) {
    case 1:
        *out_val = (u32)(*(volatile u16 *)(slot + index * 2u));
        break;
    case 2:
    case 3:
        *out_val = (u32)bytes[index];
        break;
    case 4: {
        s32 bit = (s32)index + (s32)((tag >> 16) & 0x0Fu);
        s32 byte_idx = bit >> 3;
        s32 bit_idx = bit & 7;
        *out_val = ((bytes[byte_idx] & (1u << bit_idx)) != 0) ? 1u : 0u;
        break;
    }
    case 6:
    case 9: {
        volatile u8 *p = bytes + index * 4u;
        *out_val = (u32)p[0] | ((u32)p[1] << 8) | ((u32)p[2] << 16) | ((u32)p[3] << 24);
        break;
    }
    case 8: {
        volatile u8 *p = bytes + index * 4u;
        *out_val = (u32)p[0] | ((u32)p[1] << 8) | ((u32)p[2] << 16);
        break;
    }
    default:
        break;
    }
}

// @addr 0x001255a8
u8 *gcl_write_var_slot(u8 *cursor, u32 val) {
    u32 b0 = (u32)cursor[0];
    u32 b1 = (u32)cursor[1];
    u32 tag = (b0 << 24) | (b1 << 16) | ((u32)cursor[2] << 8) | (u32)cursor[3];
    u32 bank = (b1 << 16) & 0x00F00000u;

    uptr base;
    if (bank == 0x00800000u) {
        base = g_gcl_stage_ctx;
    } else if (bank == 0x00100000u) {
        base = (uptr)0x00219298u;
    } else {
        base = g_gcl_global_base;
    }

    u32 idx = 0;
    u8 *next;
    if (((tag >> 24) & 0xF0u) == 0x20u) {
        GclValue tmp = { 0, 0 };
        u32 tmp_val = 0;
        u64 cur = gcl_parse_value((u64)(uptr)(cursor + 4), &tmp, &tmp_val);
        next = (u8 *)(uptr)gcl_parse_value(cur, &tmp, &tmp_val);
        idx = tmp.value;
    } else {
        next = cursor + 4;
    }

    gcl_write_slot_impl(base + (tag & 0xFFFFu), tag, idx, val);
    return next;
}

// @addr 0x00125b28
u32 gcl_apply_binop(u32 op, u32 lhs, u32 rhs) {
    if (op >= 0x18u) {
        return 0;
    }
    typedef u32 (*BinOpFn)(u32, u32);
    BinOpFn fn = (BinOpFn)(uptr)g_gcl_binop_table[op];
    return fn(lhs, rhs);
}
