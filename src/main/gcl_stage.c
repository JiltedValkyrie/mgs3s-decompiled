#include "mgs3_gcl.h"

// @addr 0x0011a808
u64 cmd_load_37c884(void) {
    if (stage_is_load_blocked() != 0) {
        return 0;
    }

    char *stage_name = gcl_get_str_arg();
    if (*stage_name != '\0') {
        s64 has_n = gcl_find_option('n'); /* 0x6e */
        if (has_n == 0 || (gcl_get_next_arg() != 0 && gcl_get_int_arg() == 0)) {
            g_stage_load_flags |= 0x10u;
        }
        stage_request_load(*(uptr *)(g_gcl_stage_ctx + 0x10), stage_name);
    }

    g_stage_load_flags |= 0x01u;
    if (gcl_find_option('r') != 0) { /* 0x72 */
        stage_set_next_area((u64)(uptr)gcl_get_str_arg());
    }
    return 0;
}

// @addr 0x0011a8e8
u64 cmd_chara_6592a7(void) {
    u64 name_hash = gcl_get_int_arg();
    Mgs3CharaFn fn = gcl_find_chara_fn(name_hash);
    if (fn == (Mgs3CharaFn)0) {
        return (u64)-1;
    }

    g_gcl_chara_param = gcl_get_int_arg();
    u32 prev_fn = g_gcl_current_fn;
    g_gcl_current_fn = (u32)(uptr)fn;
    fn();
    g_gcl_current_fn = prev_fn;
    return 0;
}

// @addr 0x0011a958
u64 cmd_082bc9(void) {
    u64 name_hash = gcl_get_int_arg();
    Mgs3CharaFn fn = gcl_find_chara_fn(name_hash);
    u32 prev_fn = g_gcl_current_fn;
    u32 prev_mode = g_gcl_call_mode;
    u32 prev_flag = g_gcl_exec_flag;
    u64 status = (u64)-1;

    if (fn != (Mgs3CharaFn)0) {
        g_gcl_call_mode = 6;
        g_gcl_exec_flag = 1;
        g_gcl_current_fn = (u32)(uptr)fn;
        g_gcl_return_value = (u32)fn();
        status = 0;
    }

    g_gcl_exec_flag = prev_flag;
    g_gcl_call_mode = prev_mode;
    g_gcl_current_fn = prev_fn;
    return status;
}

// @addr 0x0011aa08
u64 cmd_6bb005(void) {
    g_stage_load_flags |= 0x40u;
    if (gcl_find_option('s') != 0) { /* 0x73 */
        g_stage_load_flags |= 0x10u;
    }
    return 0;
}

// @addr 0x0011aa58
u64 cmd_3822c7(void) {
    u32 argv[16];
    GclCmdPacket pkt;
    u32 argc = 0;

    pkt.id = (u32)gcl_get_int_arg();
    pkt._pad = 0;
    pkt.argv = argv;
    while (gcl_get_next_arg() != 0) {
        argv[argc++] = (u32)gcl_get_int_arg();
    }
    pkt.argc = argc;

    return (gcl_dispatch_3822c7(&pkt) >= 0) ? 0 : (u64)-1;
}

// @addr 0x0011aad0
u64 cmd_ccbde3(void) {
    u32 argv[16];
    GclCmdPacket pkt;
    u32 argc = 0;

    pkt.id = (u32)gcl_get_int_arg();
    pkt._pad = 0;
    pkt.argv = argv;
    while (gcl_get_next_arg() != 0) {
        argv[argc++] = (u32)gcl_get_int_arg();
    }
    pkt.argc = argc;

    return (gcl_dispatch_ccbde3(&pkt) >= 0) ? 0 : (u64)-1;
}

// @addr 0x0011e558
u64 cmd_trap_3bd490(void) {
    u64 id = gcl_get_int_arg();
    u32 name_hash = (u32)gcl_get_int_arg();
    TrapWork *work = (TrapWork *)actor_alloc_work(id, 0x0011E028u, 0x0011E450u, sizeof(TrapWork));
    if (work == (TrapWork *)0) {
        return (u64)-1;
    }

    work->name_hash = name_hash;
    work->_pad0C = 0;
    work->range = (u16)gcl_get_opt_int('d', 0); /* 100 */
    work->flags_10 = 0;
    work->flags_12 = 0;
    if (work->name_hash == 0x3Fu) {
        work->name_hash = 0x14C9u;
    }

    s64 mode_hash = (s64)gcl_get_opt_int('m', 0x670D6Bu); /* 0x6d */
    if (mode_hash == 0x1516) {
        work->mode = 7;
    } else if (mode_hash < 0x1517) {
        if (mode_hash == 0x3F || mode_hash == 0x14C9) {
            work->mode = 3;
        } else if (mode_hash == 0x2A) {
            work->mode = 7;
        }
    } else if (mode_hash == 0x54A56B) {
        work->mode = 5;
    } else if (mode_hash == 0x61D56B) {
        work->mode = 2;
    } else if (mode_hash == 0x670D6B) {
        work->mode = 1;
    }

    if (gcl_find_option('a') != 0) { /* 0x61 */
        work->flags_12 |= 0x1000u;
    }

    work->height_1C = (u8)gcl_get_opt_int('H', 0); /* 0x48 */
    work->max_entries = 0;

    if (gcl_find_option('d') != 0) { /* 100 */
        s32 count = 0;
        work->flags_12 |= 0x0001u;
        for (s32 i = 0; i < 4; i++) {
            if (gcl_get_next_arg() == 0) {
                work->d_b[i] = 0x8000u;
            } else {
                count = i + 1;
                work->d_a[i] = (u16)gcl_get_int_arg();
                work->d_b[i] = (u16)gcl_get_int_arg();
            }
        }
        work->max_entries = (u16)count;
    }

    if (gcl_find_option('b') != 0) { /* 0x62 */
        s32 count = 0;
        work->flags_12 |= 0x0004u;
        for (s32 i = 0; i < 4; i++) {
            if (gcl_get_next_arg() == 0) {
                work->b_val[i] = 0;
            } else {
                work->b_val[i] = (u16)gcl_get_int_arg();
                count = i + 1;
            }
        }
        if (work->max_entries < count) {
            work->max_entries = (u16)count;
        }
    }

    if (gcl_find_option('s') != 0) { /* 0x73 */
        s32 count = 0;
        work->flags_12 |= 0x0002u;
        for (s32 i = 0; i < 4; i++) {
            if (gcl_get_next_arg() == 0) {
                work->s_val[i] = 0xFFFFu;
            } else {
                work->s_val[i] = (u16)gcl_get_int_arg();
                count = i + 1;
            }
        }
        if (work->max_entries < count) {
            work->max_entries = (u16)count;
        }
    }

    if (gcl_find_option('i') != 0) { /* 0x69 */
        s32 count = 0;
        work->flags_12 |= 0x0008u;
        for (s32 i = 0; i < 4; i++) {
            if (gcl_get_next_arg() == 0) {
                work->i_val[i] = 0xFFu;
            } else {
                work->i_val[i] = (u8)gcl_get_int_arg();
                count = i + 1;
            }
        }
        if (work->max_entries < count) {
            work->max_entries = (u16)count;
        }
    }

    if (gcl_find_option('w') != 0) { /* 0x77 */
        s32 count = 0;
        work->flags_12 |= 0x0010u;
        for (s32 i = 0; i < 4; i++) {
            if (gcl_get_next_arg() == 0) {
                work->w_val[i] = 0xFFu;
            } else {
                work->w_val[i] = (u8)gcl_get_int_arg();
                count = i + 1;
            }
        }
        if (work->max_entries < count) {
            work->max_entries = (u16)count;
        }
    }

    if (gcl_find_option('L') != 0) { /* 0x4c */
        work->flags_12 |= 0x0020u;
        work->level_1D = (u8)gcl_get_int_arg();
    }
    if (gcl_find_option('c') != 0) { /* 99 */
        work->flags_10 |= 0x0001u;
    }
    if (gcl_find_option('I') != 0) { /* 0x49 */
        work->flags_10 |= 0x0004u;
    }

    if (gcl_find_option('e') != 0) { /* 0x65 */
        GclValue val = { 0, 0 };
        u32 val_type = 0;
        u64 arg = gcl_get_next_arg();
        gcl_parse_value(arg, &val, &val_type);
        work->param_18 = val.value;
    } else if (gcl_find_option('p') != 0) { /* 0x70 */
        work->flags_10 |= 0x0002u;
        work->param_18 = (u32)gcl_get_int_arg();
    }
    return 0;
}
