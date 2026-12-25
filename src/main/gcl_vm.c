#include "mgs3_gcl.h"

// @addr 0x00123fa0
u64 gcl_parse_value(u64 cursor_addr, GclValue *out, u32 *out_val) {
    u8 *cursor = (u8 *)(uptr)cursor_addr;
    u8 tag = *cursor;
    u32 hi = tag & 0xF0u;

    if ((tag & 0xC0u) == 0xC0u) {
        out->type = 9;
        *out_val = (u32)((tag & 0x3Fu) - 1u);
        return (u64)(uptr)(cursor + 1);
    }

    if (hi != 0) {
        out->type = (s32)hi;
        if (hi == 0x40u) {
            u32 idx = tag & 0x0Fu;
            if (idx == 0x0Fu) {
                idx = (u32)cursor[1] + 0x0Fu;
                cursor++;
            }
            *out_val = gcl_read_var(idx);
            out->type = 9;
            return (u64)(uptr)(cursor + 1);
        }
        if (hi == 0x10u || hi == 0x20u) {
            return (u64)(uptr)gcl_parse_short_arg(cursor, &out->type, out_val);
        }
        if (hi == 0x30u) {
            s32 len = 0;
            u8 *payload = gcl_skip_len(cursor, &len);
            *out_val = gcl_eval_expr(payload);
            return (u64)(uptr)(payload + len);
        }
        if (hi == 0x50u) {
            s32 len = 0;
            u8 *payload = gcl_skip_len(cursor, &len);
            out->type |= ((u32)payload[0]) << 16;
            *out_val = (u32)(uptr)(payload + 1);
            return (u64)(uptr)(payload + len);
        }
        if (hi == 0x80u) {
            s32 len = 0;
            u8 *payload = gcl_skip_len(cursor, &len);
            *out_val = (u32)(uptr)payload;
            return (u64)(uptr)(payload + len);
        }
        if (hi == 0x90u) {
            *out_val = gcl_read_param(tag & 0x0Fu);
            out->type = 9;
            return (u64)(uptr)(cursor + 1);
        }
        return (u64)(uptr)cursor;
    }

    out->type = (s32)tag;
    switch (tag) {
    case 0:
        return 0;
    case 1:
        *out_val = (u32)((u16)cursor[1] | ((u16)cursor[2] << 8));
        return (u64)(uptr)(cursor + 3);
    case 2:
    case 3:
    case 4:
        *out_val = (u32)cursor[1];
        return (u64)(uptr)(cursor + 2);
    case 6:
        *out_val = (u32)cursor[1] | ((u32)cursor[2] << 8) | ((u32)cursor[3] << 16);
        return (u64)(uptr)(cursor + 4);
    case 7:
        *out_val = (u32)(uptr)(cursor + 2);
        return (u64)(uptr)(cursor + 2 + cursor[1]);
    case 8:
        *out_val = (u32)((u16)cursor[1] | ((u16)cursor[2] << 8));
        return (u64)(uptr)(cursor + 3);
    case 9:
    case 10:
    case 13:
        *out_val = (u32)cursor[1] | ((u32)cursor[2] << 8) |
                   ((u32)cursor[3] << 16) | ((u32)cursor[4] << 24);
        return (u64)(uptr)(cursor + 5);
    case 14: {
        u32 idx = (u32)((u16)cursor[1] | ((u16)cursor[2] << 8));
        *out_val = gcl_get_str_from_table(idx);
        out->type = 7;
        return (u64)(uptr)(cursor + 3);
    }
    default:
        return (u64)(uptr)(cursor + 1);
    }
}

// @addr 0x00124280
u64 gcl_push_context(u64 val, u64 slot) {
    u32 *prev = (u32 *)0;
    if (val != 0) {
        u32 *dst = g_gcl_var_stack + (s64)slot;
        *dst = (u32)val;
        prev = g_gcl_var_stack;
        g_gcl_var_stack = dst + 1;
    }
    return (u64)(uptr)prev;
}

// @addr 0x001242b8
void gcl_pop_context(u64 saved) {
    if (saved != 0) {
        g_gcl_var_stack = (u32 *)(uptr)saved;
    }
}

// @addr 0x00124380
void gcl_set_cursor(u64 cursor) {
    g_gcl_arg_cursor = (u8 *)(uptr)cursor;
}

// @addr 0x00124390
s64 gcl_find_option(s32 opt_char) {
    GclValue out = { 0, 0 };
    u32 val = 0;
    u64 cursor = (u64)(uptr)g_gcl_opt_stack[-1];

    for (;;) {
        cursor = gcl_parse_value(cursor, &out, &val);
        if (out.type == 0) {
            return 0;
        }
        if (((u32)out.type & 0xF0u) == 0x50u && ((u32)out.type >> 16) == (u32)opt_char) {
            g_gcl_arg_cursor = (u8 *)(uptr)out.value;
            return (s64)out.value;
        }
    }
}

// @addr 0x00124420
s64 gcl_next_case_tag(void) {
    u8 *cursor = g_gcl_arg_cursor;
    if (cursor == (u8 *)0 || *cursor == 0) {
        return 0;
    }

    GclValue out = { 0, 0 };
    u32 val = 0;
    for (;;) {
        cursor = (u8 *)(uptr)gcl_parse_value((u64)(uptr)cursor, &out, &val);
        if (out.type == 0) {
            return 0;
        }
        if (((u32)out.type & 0xF0u) == 0x50u) {
            g_gcl_arg_cursor = (u8 *)(uptr)out.value;
            return (s64)((u32)out.type >> 16);
        }
    }
}

// @addr 0x00124680
u64 gcl_get_next_arg(void) {
    u8 *cursor = g_gcl_arg_cursor;
    if (cursor == (u8 *)0 || *cursor == 0 || (*cursor & 0xF0u) == 0x50u) {
        return 0;
    }
    return (u64)(uptr)cursor;
}

// @addr 0x001246b8
u64 gcl_get_int_arg(void) {
    GclValue out = { 0, 0 };
    u32 val = 0;
    u64 arg = gcl_get_next_arg();
    g_gcl_arg_cursor = (u8 *)(uptr)gcl_parse_value(arg, &out, &val);
    return (u64)out.value;
}

// @addr 0x00124738
char *gcl_get_str_arg(void) {
    u64 arg = gcl_get_next_arg();
    if (arg == 0) {
        return (char *)0;
    }

    GclValue out = { 0, 0 };
    u32 val = 0;
    u64 next = gcl_parse_value(arg, &out, &val);
    g_gcl_arg_cursor = (u8 *)(uptr)next;
    if (next == 0) {
        return (char *)0;
    }
    return (char *)(uptr)out.value;
}

// @addr 0x00124798
u64 gcl_get_opt_int(s32 opt_char, u64 default_val) {
    if (gcl_find_option(opt_char) == 0) {
        return default_val;
    }
    GclValue out = { 0, 0 };
    u32 val = 0;
    u64 arg = gcl_get_next_arg();
    g_gcl_arg_cursor = (u8 *)(uptr)gcl_parse_value(arg, &out, &val);
    return (u64)out.value;
}

// @addr 0x00124a50
void gcl_call_proc(u64 proc_id, GclCallFrame *frame) {
    u32 arg_count = 0;
    s32 len = 0;
    u8 *proc = gcl_find_proc(proc_id, &arg_count);
    u8 *body = gcl_skip_len(proc, &len);
    gcl_enter_proc(body, frame, arg_count);
}

// @addr 0x00124f28
u64 gcl_exec_block(u64 block_ptr, u64 val, u64 slot) {
    u64 saved = gcl_push_context(val, slot);
    u64 result = gcl_exec_cond_branch((s64)block_ptr);
    gcl_pop_context(saved);
    return result;
}

// @addr 0x00125040
u64 gcl_exec_cond_branch(s64 branch_ptr) {
    u8 *cursor = (u8 *)(uptr)branch_ptr;
    if (cursor == (u8 *)0) {
        return 0;
    }

    while (cursor != (u8 *)0) {
        u8 tag = *cursor;
        u8 hi = (u8)(tag & 0xF0u);
        s32 len = 0;

        if (hi == 0x60u) {
            u8 *payload = gcl_skip_len(cursor, &len);
            if (gcl_exec_command(payload) == 1) {
                return 1;
            }
            cursor = payload + len;
        } else if (hi == 0x30u) {
            u8 *payload = gcl_skip_len(cursor, &len);
            g_gcl_return_value = gcl_eval_expr(payload);
            cursor = payload + len;
        } else if (hi == 0x70u) {
            u8 *payload = gcl_skip_len(cursor, &len);
            g_gcl_return_value = gcl_exec_native(payload);
            cursor = payload + len;
        } else if (hi == 0) {
            return 0;
        }
    }
    return 0;
}

// @addr 0x00125d80
s64 gcl_eval_condition(void) {
    GclValue out = { 0, 0 };
    u32 val = 0;
    u64 cursor = 0;

    for (;;) {
        cursor = gcl_parse_value(cursor, &out, &val);
        u64 next = gcl_parse_value(cursor, &out, &val);
        if (out.value != 0) {
            return (s64)val;
        }

        next = gcl_parse_value(next, &out, &val);
        if (next == 0) {
            return 0;
        }
        s16 kw = (s16)(out.type >> 16);
        cursor = (u64)out.value;
        if (kw == 'e') { /* 0x65: else */
            out.value = 1;
            continue;
        }
        if (kw != 'i') { /* 0x69: elsif / if */
            return 0;
        }
    }
}
