#include "mgs3_gcl.h"

/* Note: gcl_dispatch_3822c7 (0x00123A08) is reconstructed in src/main/r5900/. */

// @addr 0x00123b48
s64 gcl_dispatch_ccbde3(GclCmdPacket *pkt) {
    g_gcl_toggle_flag = 1 - g_gcl_toggle_flag;
    s64 result = gcl_dispatch_3822c7(pkt);
    g_gcl_toggle_flag = 1 - g_gcl_toggle_flag;
    return result;
}

// @addr 0x00123ed0
u8 *gcl_skip_len(u8 *cursor, s32 *out_len) {
    u32 lo = (u32)(*cursor & 0x0Fu);
    if (lo == 0x0Du) {
        *out_len = (s32)cursor[1];
        return cursor + 2;
    }
    if (lo == 0x0Eu) {
        *out_len = (s32)((u16)cursor[1] | ((u16)cursor[2] << 8));
        return cursor + 3;
    }
    if (lo == 0x0Fu) {
        *out_len = (s32)((u32)cursor[1] | ((u32)cursor[2] << 8) | ((u32)cursor[3] << 16));
        return cursor + 4;
    }
    *out_len = (s32)lo;
    return cursor + 1;
}

// @addr 0x001242d0
u32 gcl_read_var(u32 index) {
    if (index == 0) {
        return g_gcl_return_value;
    }
    u32 *frame_vars = (u32 *)(uptr)(((GclCallFrame *)(uptr)g_gcl_var_stack[-1])->argv);
    return frame_vars[index - 1];
}

// @addr 0x00124300
u32 gcl_read_param(u32 index) {
    return g_gcl_var_stack[-((s32)index) - 1];
}

// @addr 0x001248d8
s64 gcl_exec_command(u8 *cursor) {
    u32 cmd_hash = (u32)cursor[0] | ((u32)cursor[1] << 8) | ((u32)cursor[2] << 16);
    u32 *entry = gcl_find_cmd_entry(cmd_hash);
    s32 len = 0;
    u8 *args = gcl_read_cmd_len(cursor + 3, &len);

    gcl_push_opt_end(args + len);
    gcl_set_cursor((u64)(uptr)args);

    u32 prev_fn = g_gcl_current_fn;
    g_gcl_current_fn = entry[1];
    u64 (*fn)(u8 *) = (u64 (*)(u8 *))(uptr)g_gcl_current_fn;
    s64 result = (s64)fn(args);
    g_gcl_current_fn = prev_fn;

    gcl_pop_opt_end();
    return result;
}

// @addr 0x001249d0
u8 *gcl_find_proc(u64 proc_id, u32 *out_arg_count) {
    if (proc_id == 0) {
        return (u8 *)0;
    }
    u32 *entry = g_gcl_proc_table + (((u32)proc_id & 0x7FFFu) - 1u) * 4u;
    u32 word = *entry;
    if ((proc_id & 0x8000u) != 0) {
        while ((word >> 28) != g_gcl_proc_scope) {
            entry += 4;
            word = *entry;
        }
    }
    *out_arg_count = (word >> 24) & 0x0Fu;
    return g_gcl_proc_base + (word & 0x00FFFFFFu);
}

// @addr 0x00124a98
u32 gcl_exec_native(u8 *cursor) {
    u32 argv[16];
    GclValue val = { 0, 0 };
    u32 val_type = 0;
    s16 argc = 0;
    u16 proc_id = (u16)((u16)cursor[0] | ((u16)cursor[1] << 8));
    u64 cur = (u64)(uptr)(cursor + 2);

    while (cur != 0) {
        cur = gcl_parse_value(cur, &val, &val_type);
        if (val.type == 0) {
            break;
        }
        argv[argc++] = val.value;
    }

    GclCallFrame frame;
    frame.argc = argc;
    frame._pad = 0;
    frame.argv = argv;
    gcl_call_proc((u64)proc_id, &frame);
    return g_gcl_return_value;
}

// @addr 0x00124b88
u32 gcl_get_str_from_table(u32 index) {
    u8 *p = g_gcl_str_table + index * 4u;
    u32 offset = (u32)p[0] | ((u32)p[1] << 8) | ((u32)p[2] << 16) | (((u32)p[3] & 0x7Fu) << 24);
    return (u32)(uptr)(g_gcl_str_base + offset);
}

// @addr 0x00124fb8
void gcl_enter_proc(u8 *body, GclCallFrame *frame, u32 arg_count) {
    if (frame == (GclCallFrame *)0) {
        frame = (GclCallFrame *)(uptr)0x001D6808u;
    }
    if (gcl_exec_block((u64)(uptr)body, (u64)(uptr)frame, (u64)arg_count) != 1) {
        g_gcl_return_value = 0;
    }
}

// @addr 0x001253d0
u8 *gcl_parse_short_arg(u8 *cursor, s32 *out_type, u32 *out_val) {
    u32 b0 = (u32)cursor[0];
    u32 b1 = (u32)cursor[1];
    u32 tag = (b0 << 24) | (b1 << 16) | ((u32)cursor[2] << 8) | (u32)cursor[3];
    u32 bank = (b1 << 16) & 0x00F00000u;

    *out_type = (s32)((b0 & 0x0Fu));

    uptr base;
    if (bank == 0x00800000u) {
        base = g_gcl_stage_ctx;
    } else if (bank == 0x00100000u) {
        base = (uptr)0x00219298u;
    } else {
        base = g_gcl_global_base;
    }

    u32 idx_val = 0;
    u8 *next;
    if ((b0 & 0xF0u) == 0x20u) {
        GclValue tmp = { 0, 0 };
        u32 tmp_val = 0;
        u64 cur = gcl_parse_value((u64)(uptr)(cursor + 4), &tmp, &tmp_val);
        next = (u8 *)(uptr)gcl_parse_value(cur, &tmp, &tmp_val);
        idx_val = tmp.value;
    } else {
        next = cursor + 4;
    }

    gcl_read_var_slot(base + (tag & 0xFFFFu), tag, idx_val, out_val);
    return next;
}

typedef struct GclExprSlot {
    u32 value;
    u8 *src;
} GclExprSlot;

// @addr 0x00125c40
u32 gcl_eval_expr(u8 *cursor) {
    GclExprSlot stack[16];
    GclExprSlot *sp = stack;

    for (;;) {
        u8 tag = *cursor;
        if ((tag & 0xE0u) == 0xA0u) {
            sp--;
            u32 op = (u32)(tag & 0x1Fu);
            if (op == 0) {
                return sp->value;
            }
            if (op == 0x16u) {
                u8 *dst = sp[-1].src;
                if ((*dst & 0xF0u) == 0x90u) {
                    gcl_write_param((u32)(*dst & 0x0Fu));
                } else {
                    gcl_write_var_slot(dst, sp->value);
                }
                sp[-1].value = sp->value;
            } else {
                sp[-1].value = gcl_apply_binop(op, sp[-1].value, sp->value);
                sp[-1].src = (u8 *)0;
            }
            cursor++;
        } else {
            GclValue val = { 0, 0 };
            u32 val_out = 0;
            sp->src = cursor;
            cursor = (u8 *)(uptr)gcl_parse_value((u64)(uptr)cursor, &val, &val_out);
            if (val.type == 0x80) {
                gcl_exec_block((u64)val.value, 0, 0);
                sp->value = g_gcl_return_value;
            } else {
                sp->value = val.value;
            }
            sp++;
        }
    }
}
