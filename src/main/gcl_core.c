#include "mgs3_gcl.h"

// @addr 0x00125e10
u64 cmd_if_000d86(void) {
    s64 branch = gcl_eval_condition();
    if (branch != 0) {
        u64 saved = gcl_push_context(0, 0);
        u64 result = gcl_exec_cond_branch(branch);
        gcl_pop_context(saved);
        return result;
    }
    return 0;
}

// @addr 0x00125e48
u64 cmd_switch_a65db5(u64 cursor) {
    GclValue switch_val = { 0, 0 };
    u32 val_type = 0;

    u64 next = gcl_parse_value(cursor, &switch_val, &val_type);
    gcl_set_cursor(next);

    for (;;) {
        s64 tag = gcl_next_case_tag();
        if (tag == 0) {
            return 0;
        }
        if (tag == 'c') { /* 99 */
            s32 case_val = (s32)gcl_get_int_arg();
            if (case_val == (s32)switch_val.value) {
                break;
            }
        } else if (tag == 'd') { /* 100: default */
            break;
        }
    }

    u64 body_arg = gcl_get_next_arg();
    gcl_parse_value(body_arg, &switch_val, &val_type);
    return gcl_exec_block((u64)switch_val.value, 0, 0);
}

// @addr 0x00125ef8
u64 cmd_eval_34648c(u64 cursor) {
    GclValue val = { 0, 0 };
    u32 val_type = 0;

    gcl_parse_value(cursor, &val, &val_type);
    g_gcl_return_value = val.value;
    return 0;
}

// @addr 0x00125f28
u64 cmd_return_8be398(void) {
    if (gcl_get_next_arg() == 0) {
        g_gcl_return_value = 0;
    } else {
        g_gcl_return_value = (u32)gcl_get_int_arg();
    }
    return 1;
}

// @addr 0x00125f70
u64 cmd_3ab23b(s64 cursor) {
    GclValue val = { 0, 0 };
    u32 val_type = 0;

    while (cursor != 0) {
        cursor = (s64)gcl_parse_value((u64)cursor, &val, &val_type);
        if (val.type == 0) {
            return 0;
        }
        if (val.type == 0x0E) {
            const char *s = (const char *)(uptr)val.value;
            while (*s != '\0') {
                s++;
            }
        }
    }
    return 0;
}

// @addr 0x00126010
void cmd_call_3311ec(void) {
    u32 argv[16];
    GclValue val = { 0, 0 };
    u32 val_type = 0;
    s16 argc = 0;

    u64 proc_id = gcl_get_int_arg();
    u64 cursor = gcl_get_next_arg();
    while (cursor != 0) {
        cursor = gcl_parse_value(cursor, &val, &val_type);
        if (val.type == 0) {
            break;
        }
        argv[argc++] = val.value;
    }

    GclCallFrame frame;
    frame.argc = argc;
    frame._pad = 0;
    frame.argv = argv;
    gcl_call_proc(proc_id, &frame);
}
