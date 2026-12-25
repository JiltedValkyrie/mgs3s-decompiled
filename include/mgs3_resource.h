#ifndef MGS3_RESOURCE_H
#define MGS3_RESOURCE_H

#include "mgs3_types.h"

/* Resource hash/handler & scratch arena globals (PS2 EE virtual addresses). */
#define g_res_buckets         ((ResHashNode **)(uptr)0x00216678)
#define g_res_handler_count   MGS3_RAM(s32, 0x002166B8)
#define g_res_handler_cache   MGS3_RAM(ResHandler *, 0x002166BC)
#define g_res_handlers        ((ResHandler *)(uptr)0x002166C0)
#define g_res_heap_cursor     MGS3_RAM(uptr, 0x00252554)
#define g_res_heap_mark       MGS3_RAM(uptr, 0x00252558)
#define g_pad_pressure_map    ((const u8 *)(uptr)0x001D67D0)

#define RES_HEAP_BASE         0x00620000u
#define RES_HEAP_END          0x00D20000u
#define RES_HEAP_SIZE         0x00700000u

typedef struct ResHashNode {
    struct ResHashNode *left;
    struct ResHashNode *right;
    u32 key;
    u32 value;
} ResHashNode;

typedef struct ResHandler {
    u8 type_id;
    u8 flags;
    u8 _pad[2];
    s64 (*callback)(uptr data, u64 key, s64 mode, s64 size);
} ResHandler;

typedef struct ResAllocHeader {
    u32 size;
    u32 key;
} ResAllocHeader;

typedef struct PadState {
    u32 socket;
    u8 _pad04[0x08];
    u32 buttons;          /* +0x0C */
    u8 sticks[4];         /* +0x10 */
    u8 pressure[12];      /* +0x14 */
    u8 _pad20[0x08];
    u8 raw_buf[32];       /* +0x28 */
} PadState;

/* External helpers. */
extern void *memset(void *dst, int val, uptr len);
extern s64   res_insert_node(u64 key, u64 val);                     /* 0x001221B8 */
extern ResHashNode *res_find_node(u64 key);                         /* 0x001222B8 */
extern void  res_free_node(ResHashNode *node);                      /* 0x00122328 */
extern ResHashNode *res_pop_min_node(ResHashNode **slot);           /* 0x00122340 */
extern s32   scePad2GetButtonInfo(u32 socket, void *buf, u32 idx);

/* Clean resource, strcode & pad helpers (src/main/resource.c). */
u32         res_lookup_ptr(u64 key);                                /* 0x00122480 */
u64         res_register_ptr(u64 key, u64 val);                     /* 0x001224B0 */
s64         res_remove_ptr(u64 key, u32 val);                       /* 0x001224E0 */
void        res_register_handler(u8 type_id, u32 fn, u64 flags);    /* 0x00122550 */
ResHandler *res_find_handler(u64 key);                              /* 0x00122588 */
s64         res_dispatch_load(uptr data, u64 key, s64 mode, s64 size); /* 0x001225E0 */
uptr        res_heap_init(void);                                    /* 0x001226B8 */
void        res_heap_save_mark(void);                               /* 0x001226F0 */
void        res_heap_restore_mark(void);                            /* 0x00122708 */
uptr        res_heap_alloc(u32 size, u32 key);                      /* 0x00122720 */
uptr        res_heap_alloc_aligned(u32 size, u32 key, u32 align);   /* 0x00122750 */
void        res_heap_flush_type60(void);                            /* 0x00122828 */
u32         strcode_hash(const char *str);                          /* 0x001228D0 */
void        pad_update_buttons(PadState *pad, u32 mask);            /* 0x00122918 */

#endif /* MGS3_RESOURCE_H */
