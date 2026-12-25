#ifndef MGS3_POOL_H
#define MGS3_POOL_H

#include "mgs3_types.h"

/* Resident pool/list globals (PS2 EE virtual addresses). */
#define g_pool_heap_desc    MGS3_RAM(uptr, 0x001D7F3C)
#define g_pool_reg_count    MGS3_RAM(s32, 0x002166B8)
#define g_pool_reg_table    ((volatile u8 *)(uptr)0x002166C0)
#define g_pool_state_flag   MGS3_RAM(u32, 0x001D7F38)

typedef struct PoolNode {
    struct PoolNode *next;
    struct PoolNode *prev;
} PoolNode;

typedef struct PoolList {
    PoolNode *head;
    PoolNode *tail;
    u16 elem_size;
    u16 flags;
} PoolList;

typedef struct SmallList {
    PoolNode *head;
    u16 count;
    u16 elem_size;
} SmallList;

typedef struct PoolIter {
    SmallList *list;
    PoolNode *cur;
    u16 index;
    u16 _pad;
} PoolIter;

typedef struct PoolArenaChunk {
    struct PoolArenaChunk *next;
    u16 free_bytes;
    u16 used_align;
    uptr cursor;
    uptr end;
} PoolArenaChunk;

typedef struct PoolArenaDesc {
    PoolArenaChunk *head;
    s32 pool_id;
    s32 chunk_size;
    u32 align_mask;
} PoolArenaDesc;

/* External helpers. */
extern void *memcpy(void *dst, const void *src, uptr len);
extern void  pool_reg_init_base(void);                                    /* 0x00155B88 */
extern uptr  mem_alloc_aligned(s64 pool, s64 size, s64 align);            /* 0x00120970 */
extern void  mem_shrink_block(uptr ptr, uptr used);                       /* 0x00120DF0 */
extern void  mem_set_tag(uptr ptr, u32 tag);                              /* 0x00120F20 */

/* Note: sub_00155C68 and sub_00155D38 had halt_baddata() in r2ghidra and remain extern. */
extern void *pool_small_iter_next(PoolIter *it);                          /* 0x00155C68 */
extern void *pool_small_alloc_node(SmallList *list, const void *unused);  /* 0x00155D38 */

/* Clean pool & linked-list functions (src/main/pool_list.c). */
void     pool_init_global(void);                                          /* 0x00155C08 */
void     pool_clear_slots(void);                                          /* 0x00155C38 */
void     pool_iter_init(PoolIter *it, SmallList *list);                   /* 0x00155C50 */
void     pool_small_init(SmallList *list, u16 elem_size);                 /* 0x00155CC8 */
u16      pool_small_count(const SmallList *list);                         /* 0x00155CD8 */
void     pool_small_reset_count(SmallList *list);                         /* 0x00155CE0 */
s32      pool_small_push_copy(SmallList *list, const void *src);          /* 0x00155E10 */
void     pool_small_clear(SmallList *list);                               /* 0x00155E58 */
void     pool_dlist_insert_before(PoolNode *ref, PoolNode *node);         /* 0x00155E90 */
void     pool_dlist_insert_after(PoolNode *ref, PoolNode *node);          /* 0x00155EC0 */
uptr     pool_arena_alloc(const PoolList *list, const void *unused);      /* 0x00155EF0 */
void     pool_list_set_head(PoolList *list, PoolNode *head);              /* 0x00155F38 */
PoolNode *pool_list_get_head(const PoolList *list);                       /* 0x00155F40 */
void     pool_list_set_elem_size(PoolList *list, u16 elem_size);          /* 0x00155F48 */
void     pool_list_set_tail(PoolList *list, PoolNode *tail);              /* 0x00155F50 */
PoolNode *pool_list_get_tail(const PoolList *list);                       /* 0x00155F68 */
PoolNode *pool_node_get_next(const PoolNode *node);                       /* 0x00155F70 */
PoolNode *pool_payload_to_node(void *payload);                            /* 0x00155F78 */
void     pool_list_init(PoolList *list, u16 elem_size, u16 flags);        /* 0x00155F98 */
void    *pool_list_first(const PoolList *list);                           /* 0x00155FB8 */
void    *pool_list_next(void *payload);                                   /* 0x00156018 */
void    *pool_list_alloc(PoolList *list, const void *unused);             /* 0x00156088 */
void    *pool_list_push_copy(PoolList *list, const void *src);            /* 0x00156168 */

#endif /* MGS3_POOL_H */
