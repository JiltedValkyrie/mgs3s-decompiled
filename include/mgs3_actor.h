#ifndef MGS3_ACTOR_H
#define MGS3_ACTOR_H

#include "mgs3_types.h"

/* Actor/Daemon scheduler globals (PS2 EE virtual addresses). */
#define g_actor_pause_mask    MGS3_RAM(u32, 0x001D67B8)
#define g_actor_skip_mask     MGS3_RAM(u32, 0x001D67BC)
#define g_actor_next_iter     MGS3_RAM(uptr, 0x00215F50)
#define g_actor_group_mask    MGS3_RAM(u32, 0x00215F58)
#define g_actor_alloc_fn      MGS3_RAM(u32, 0x00215F5C)
#define g_actor_free_fn       MGS3_RAM(u32, 0x00215F60)
#define g_actor_queues        ((volatile ActorQueue *)(uptr)0x00215F70)
#define g_actor_kill_head     MGS3_RAM(uptr, 0x00216630)
#define g_actor_kill_tail     MGS3_RAM(uptr, 0x00216640)

#define ACTOR_QUEUE_COUNT     12
#define ACTOR_MSG_DESTROY     0x00FF0000u

typedef struct ActorMsgHandler {
    s32 msg_id;
    u64 (*fn)(struct Actor *actor, u64 msg, u64 arg, u32 user);
    u32 user;
    u32 _pad[9];
} ActorMsgHandler;

typedef struct Actor {
    struct Actor *next;           /* +0x00 */
    void (*update)(struct Actor *);/* +0x04 */
    u32 _pad08;                   /* +0x08 */
    u32 flags;                    /* +0x0C */
    struct Actor *prev;           /* +0x10 */
    s64 (*destroy)(struct Actor *);/* +0x14 */
    u32 handle;                   /* +0x18 */
    u32 _pad1C;                   /* +0x1C */
    struct Actor *child;          /* +0x20 */
    struct Actor *parent;         /* +0x24 */
    struct Actor *sibling;        /* +0x28 */
    ActorMsgHandler *msg_table;   /* +0x2C */
    u32 _pad30[2];                /* +0x30 */
    u32 name_ptr;                 /* +0x38 */
} Actor;

typedef struct ActorQueue {
    Actor *head;                  /* +0x00 */
    u8 _pad04[0x0C];              /* +0x04 */
    Actor *prev;                  /* +0x10 */
    u8 _pad14[0x2C];              /* +0x14 */
    Actor *pending_head;          /* +0x40 */
    u8 _pad44[0x0C];              /* +0x44 */
    Actor *pending_prev;          /* +0x50 */
    u8 _pad54[0x2C];              /* +0x54 */
    u32 group_bit;                /* +0x80 */
    u8 _pad84[0x0C];              /* +0x84 */
} ActorQueue;

/* External helpers. */
extern void actor_queue_reset_pending(void *pending_list);      /* 0x00121378 */
extern u32  actor_alloc_handle(Actor *actor);                   /* 0x00121448 */
extern void actor_init_node(Actor *a, u64 kind, u64 fn_a, u64 fn_b); /* 0x00121850 (halt_baddata) */

/* Clean actor list & scheduler functions (src/main/actor_list.c). */
void actor_send_message(Actor *actor, u64 msg, u64 arg);        /* 0x001215B0 */
void actor_send_message_by_handle(u32 handle, u64 msg, u64 arg);/* 0x00121648 */
void actor_insert_sorted(ActorQueue *queue, Actor *actor);      /* 0x00121690 */
void actor_unlink(Actor *actor);                                /* 0x001216D8 */
void actor_enqueue_pending(ActorQueue *queue, Actor *actor);    /* 0x00121710 */
void actor_queue_kill(Actor *actor);                            /* 0x00121760 */
Actor *actor_destroy_step(Actor *actor);                        /* 0x00121780 */
void actor_detach_tree(Actor *actor);                           /* 0x00121990 */
void actor_destroy(Actor *actor);                               /* 0x00121A08 */
void actor_alloc_dispatch(u64 size, u64 kind);                  /* 0x00121AA8 */
void actor_kill_level(u32 max_level);                           /* 0x00121AD0 */
void actor_walk_children(Actor *parent, void (*cb)(u32, u64), u64 arg); /* 0x00121C58 */
void actor_update_all(void);                                    /* 0x00121CD0 */
bool actor_kill_queue_empty(void);                              /* 0x00121D90 */
void actor_clear_group_mask(u32 mask);                          /* 0x00121DC8 */
u32  actor_get_group_mask(void);                                /* 0x00121DE8 */
void actor_set_skip_mask(u32 mask);                             /* 0x00121DF8 */
void actor_tick_queues(ActorQueue *queues, s32 count);          /* 0x00121E28 */
void actor_flush_pending(ActorQueue *queues, s32 count);        /* 0x00121FB8 */

#endif /* MGS3_ACTOR_H */
