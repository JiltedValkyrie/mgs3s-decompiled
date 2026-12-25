#ifndef MGS3_GCL_H
#define MGS3_GCL_H

#include "mgs3_types.h"

/* Known GCL script command hashes (from main_00100000.elf command tables). */
enum Mgs3GclCommandHash {
    GCL_CMD_IF     = 0x000D86,
    GCL_CMD_082BC9 = 0x082BC9,
    GCL_CMD_CALL   = 0x3311EC,
    GCL_CMD_EVAL   = 0x34648C,
    GCL_CMD_LOAD   = 0x37C884,
    GCL_CMD_3822C7 = 0x3822C7,
    GCL_CMD_3AB23B = 0x3AB23B,
    GCL_CMD_TRAP   = 0x3BD490,
    GCL_CMD_CHARA  = 0x6592A7,
    GCL_CMD_6BB005 = 0x6BB005,
    GCL_CMD_RETURN = 0x8BE398,
    GCL_CMD_SWITCH = 0xA65DB5,
    GCL_CMD_CCBDE3 = 0xCCBDE3,
};

/* Resident GCL globals (PS2 EE virtual addresses). */
#define g_gcl_exec_flag     MGS3_RAM(u32, 0x001D6690)
#define g_gcl_chara_param   MGS3_RAM(u64, 0x001D6694)
#define g_gcl_call_mode     MGS3_RAM(u32, 0x001D6774)
#define g_gcl_current_fn    MGS3_RAM(u32, 0x001D6794)
#define g_gcl_stage_ctx     MGS3_RAM(uptr, 0x001D6818)
#define g_gcl_global_base   MGS3_RAM(uptr, 0x001D6820)
#define g_gcl_toggle_flag   MGS3_RAM(s32, 0x00219260)
#define g_gcl_proc_table    MGS3_RAM(u32 *, 0x00219270)
#define g_gcl_proc_base     MGS3_RAM(u8 *, 0x00219278)
#define g_gcl_str_table     MGS3_RAM(u8 *, 0x00219284)
#define g_gcl_str_base      MGS3_RAM(u8 *, 0x00219288)
#define g_gcl_cmd_list_head MGS3_RAM(uptr, 0x00219290)
#define g_gcl_binop_table   ((const u32 *)(uptr)0x00205C08)
#define g_stage_load_flags  MGS3_RAM(u32, 0x00251978)
#define g_gcl_arg_cursor    MGS3_RAM(u8 *, 0x0025BCF0)
#define g_gcl_return_value  MGS3_RAM(u32, 0x0025BCF4)
#define g_gcl_proc_scope    MGS3_RAM(u32, 0x0025BCF8)
#define g_gcl_opt_stack     MGS3_RAM(u8 **, 0x0025BCFC)
#define g_gcl_var_stack     MGS3_RAM(u32 *, 0x0025BD60)

typedef u64 (*Mgs3CharaFn)(void);

typedef struct GclValue {
    s32 type;
    u32 value;
} GclValue;

typedef struct GclArgs {
    u32 count;
    u32 _pad;
    u32 *values;
} GclArgs;

typedef struct GclCmdPacket {
    u32 id;
    u32 _pad;
    u32 *argv;
    u32 argc;
} GclCmdPacket;

typedef struct GclCallFrame {
    s16 argc;
    u16 _pad;
    u32 *argv;
} GclCallFrame;

/* Trap actor layout (size 0x48 bytes). */
typedef struct TrapWork {
    u8  _pad00[0x04];
    u32 name_hash;
    u32 mode;
    u32 _pad0C;
    u16 flags_10;
    u16 flags_12;
    u16 range;
    u16 _pad16;
    u32 param_18;
    u8  height_1C;
    u8  level_1D;
    u16 max_entries;
    u16 d_a[4];
    u16 d_b[4];
    u16 b_val[4];
    u16 s_val[4];
    u8  i_val[4];
    u8  w_val[4];
} TrapWork;

/* Internal GCL/engine helper functions (addresses in main_00100000.elf). */
extern Mgs3CharaFn gcl_find_chara_fn(u64 name_hash);                            /* 0x00104AD0 */
extern void        stage_set_next_area(u64 name_ptr);                           /* 0x00104CF0 */
extern void        stage_request_load(uptr ctx, const char *name);              /* 0x00104D50 */
extern s64         stage_is_load_blocked(void);                                 /* 0x00117258 */
extern s64         gcl_dispatch_3822c7(GclCmdPacket *pkt);                      /* 0x00123A08 */
extern s64         gcl_dispatch_ccbde3(GclCmdPacket *pkt);                      /* 0x00123B48 */
extern u64         gcl_parse_value(u64 cursor, GclValue *out, u32 *out_type);   /* 0x00123FA0 */
extern u64         gcl_push_context(u64 a, u64 b);                              /* 0x00124280 */
extern void        gcl_pop_context(u64 saved);                                  /* 0x001242B8 */
extern void        gcl_set_cursor(u64 cursor);                                  /* 0x00124380 */
extern s64         gcl_find_option(s32 opt_char);                               /* 0x00124390 */
extern s64         gcl_next_case_tag(void);                                     /* 0x00124420 */
extern u64         gcl_get_next_arg(void);                                      /* 0x00124680 */
extern u64         gcl_get_int_arg(void);                                       /* 0x001246B8 */
extern char       *gcl_get_str_arg(void);                                       /* 0x00124738 */
extern u64         gcl_get_opt_int(s32 opt_char, u64 default_val);              /* 0x00124798 */
extern void        gcl_call_proc(u64 proc_id, GclCallFrame *frame);             /* 0x00124A50 */
extern u64         gcl_exec_block(u64 block_ptr, u64 a, u64 b);                 /* 0x00124F28 */
extern u64         gcl_exec_cond_branch(s64 branch_ptr);                        /* 0x00125040 */
extern s64         gcl_eval_condition(void);                                    /* 0x00125D80 */
extern void       *actor_alloc_work(u64 id, u32 fn_a, u32 fn_b, u32 size);      /* 0x001614E0 */

/* Lower-level GCL VM helpers referenced by src/main/gcl_vm.c. */
extern u8         *gcl_skip_len(u8 *cursor, s32 *out_len);                      /* 0x00123ED0 */
extern u32         gcl_read_var(u32 index);                                     /* 0x001242D0 */
extern u32         gcl_read_param(u32 index);                                   /* 0x00124300 */
extern s64         gcl_exec_command(u8 *cursor);                                /* 0x001248D8 */
extern u8         *gcl_find_proc(u64 proc_id, u32 *out_arg_count);              /* 0x001249D0 */
extern u32         gcl_exec_native(u8 *cursor);                                 /* 0x00124A98 */
extern u32         gcl_get_str_from_table(u32 index);                           /* 0x00124B88 */
extern void        gcl_enter_proc(u8 *body, GclCallFrame *frame, u32 arg_count);/* 0x00124FB8 */
extern u8         *gcl_parse_short_arg(u8 *cursor, s32 *out_type, u32 *out_val);/* 0x001253D0 */
extern u32         gcl_eval_expr(u8 *cursor);                                   /* 0x00125C40 */

/* Additional GCL sub-helpers referenced by src/main/gcl_helpers.c. */
extern u8         *gcl_read_cmd_len(u8 *cursor, s32 *out_len);                  /* 0x00123F60 */
extern void        gcl_write_param(u32 index);                                  /* 0x00124318 */
extern void        gcl_push_opt_end(u8 *end_ptr);                               /* 0x00124348 */
extern void        gcl_pop_opt_end(void);                                       /* 0x00124368 */
extern u32        *gcl_find_cmd_entry(u32 cmd_hash);                            /* 0x00124888 */
extern void        gcl_read_var_slot(uptr slot, u32 tag, u32 arg, u32 *out_val);/* 0x001252D8 */
extern void        gcl_write_var_slot(u8 *var_ptr, u32 val);                    /* 0x001255A8 */
extern u32         gcl_apply_binop(u32 op, u32 lhs, u32 rhs);                   /* 0x00125B28 */

/* Core GCL control-flow commands (src/main/gcl_core.c). */
u64 cmd_if_000d86(void);
u64 cmd_switch_a65db5(u64 cursor);
u64 cmd_eval_34648c(u64 cursor);
u64 cmd_return_8be398(void);
u64 cmd_3ab23b(s64 cursor);
void cmd_call_3311ec(void);

/* Stage, actor, and trap GCL commands (src/main/gcl_stage.c). */
u64 cmd_load_37c884(void);
u64 cmd_chara_6592a7(void);
u64 cmd_082bc9(void);
u64 cmd_6bb005(void);
u64 cmd_3822c7(void);
u64 cmd_ccbde3(void);
u64 cmd_trap_3bd490(void);

#endif /* MGS3_GCL_H */
