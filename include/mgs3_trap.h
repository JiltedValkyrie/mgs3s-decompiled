#ifndef MGS3_TRAP_H
#define MGS3_TRAP_H

#include "mgs3_types.h"

/* Resident trap/trigger manager globals (PS2 EE virtual addresses). */
#define g_trap_shape_sizes  ((const volatile s32 *)(uptr)0x001D7D30)
#define g_trap_list_head    ((void *)(uptr)0x0021C70C)

typedef s64 (*TrapCallback)(void *work, uptr ctx, u64 event);

typedef struct TrapNode {
    u32 state;
    u32 group;
    TrapCallback enter_cb;
    TrapCallback event_cb;
    /* followed by 0x10-aligned user work buffer (e.g. TrapWork) */
} TrapNode;

typedef struct TrapGroup {
    u32 id;
    u32 _pad04;
    u32 _pad08;
    u32 work_size;
    u8  nodes[0x10];
} TrapGroup;

typedef struct TrapIter {
    u8 opaque[0x30];
} TrapIter;

/* Linked-list helpers referenced by trap.c. */
extern void      trap_iter_init(TrapIter *it, void *list);           /* 0x00155C50 */
extern void     *trap_iter_next(TrapIter *it);                       /* 0x00155C68 */
extern void      trap_list_clear(void *list);                        /* 0x00155CE0 */
extern TrapNode *trap_pool_alloc(void *list);                        /* 0x00155D38 */
extern void     *trap_group_first(void *head);                       /* 0x00155FB8 */
extern void     *trap_group_next(void *cur);                         /* 0x00156018 */

/* Note: sub_001610B0, sub_001613B0, sub_00161608 hit halt_baddata() in r2ghidra and remain extern. */
extern TrapGroup *trap_group_create(u64 id, u64 work_size);          /* 0x001613B0 */

/* Clean trap manager functions (src/main/trap.c). */
s32        trap_get_shape_offset(u64 flags);                         /* 0x00161010 */
uptr       trap_get_extra_ptr(uptr entry);                           /* 0x00161048 */
uptr       trap_get_data_ptr(uptr entry, u64 unused);                /* 0x00161320 */
TrapGroup *trap_find_group(u64 id);                                  /* 0x00161360 */
void      *trap_alloc_work(u64 id, u64 cb_a, u64 cb_b, u64 size);    /* 0x001614E0 */
void       trap_dispatch_event(uptr ctx, void *list, u64 event);     /* 0x00161938 */
void       trap_dispatch_leave(uptr ctx, void *list);                /* 0x001619A0 */
void       trap_flush_active(uptr ctx);                              /* 0x001619F8 */
void       trap_clear_all(uptr ctx);                                 /* 0x00161A40 */

#endif /* MGS3_TRAP_H */
