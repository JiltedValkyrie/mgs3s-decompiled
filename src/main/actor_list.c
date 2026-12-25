#include "mgs3_actor.h"

/* Note: actor_init_node (0x00121850) is reconstructed in src/main/r5900/. */

// @addr 0x001215b0
void actor_send_message(Actor *actor, u64 msg, u64 arg) {
    u64 flags = 0;
    ActorMsgHandler *h = actor->msg_table;
    if (h != (ActorMsgHandler *)0) {
        while (h->fn != 0) {
            if ((msg == ACTOR_MSG_DESTROY || h->msg_id == -1) || (u64)(s64)h->msg_id == msg) {
                if (msg == ACTOR_MSG_DESTROY && h->msg_id != -1 && (u64)(s64)h->msg_id != msg) {
                    h++;
                    continue;
                }
                flags |= h->fn(actor, msg, arg, h->user);
                if ((flags & 2u) != 0) {
                    break;
                }
            }
            h++;
        }
    }

    if ((flags & 4u) != 0) {
        return;
    }

    if (msg == ACTOR_MSG_DESTROY) {
        if ((actor->flags & 1u) == 0) {
            if ((actor->flags & 4u) != 0) {
                actor_detach_tree(actor);
            }
            if (actor->child == (Actor *)0) {
                actor_unlink(actor);
                actor_queue_kill(actor);
                actor->handle = 0;
            } else {
                actor->update = actor_destroy;
            }
            return;
        }
        arg = 0;
    }

    Actor *child = actor->child;
    while (child != (Actor *)0) {
        actor_send_message(child, msg, arg);
        child = child->sibling;
    }
}

// @addr 0x00121648
void actor_send_message_by_handle(u32 handle, u64 msg, u64 arg) {
    Actor *actor = (Actor *)(uptr)(handle << 4);
    if (actor == (Actor *)0 || actor->handle != handle) {
        return;
    }
    actor_send_message(actor, msg, arg);
}

// @addr 0x00121690
void actor_insert_sorted(ActorQueue *queue, Actor *actor) {
    u8 prio = (u8)((actor->flags >> 24) & 0xFFu);
    Actor *cur = queue->head;
    for (;;) {
        u8 cur_prio = (u8)((cur->flags >> 24) & 0xFFu);
        if (prio <= cur_prio) {
            actor->prev = cur->prev;
            cur->prev->next = actor;
            cur->prev = actor;
            actor->next = cur;
            return;
        }
        if (cur == (Actor *)queue) {
            break;
        }
        cur = cur->next;
    }
}

// @addr 0x001216d8
void actor_unlink(Actor *actor) {
    if (g_actor_next_iter == (uptr)actor) {
        g_actor_next_iter = (uptr)actor->next;
    }
    actor->prev->next = actor->next;
    actor->next->prev = actor->prev;
    actor->next = (Actor *)0;
    actor->prev = (Actor *)0;
}

// @addr 0x00121710
void actor_enqueue_pending(ActorQueue *queue, Actor *actor) {
    actor->handle = actor_alloc_handle(actor);
    Actor *tail_node = (Actor *)&queue->pending_head;
    actor->prev = queue->pending_prev;
    queue->pending_prev->next = actor;
    queue->pending_prev = actor;
    actor->next = tail_node;
}

// @addr 0x00121760
void actor_queue_kill(Actor *actor) {
    Actor *tail = (Actor *)g_actor_kill_tail;
    actor->prev = tail;
    tail->next = actor;
    g_actor_kill_tail = (uptr)actor;
    actor->next = (Actor *)(uptr)0x00216630u;
}

// @addr 0x00121780
Actor *actor_destroy_step(Actor *actor) {
    s64 keep = 0;
    actor->update = (void (*)(Actor *))(uptr)g_actor_free_fn;
    u32 prev_fn = MGS3_RAM(u32, 0x001D6794);
    u32 prev_name = MGS3_RAM(u32, 0x001D6790);

    if (actor->destroy != 0) {
        MGS3_RAM(u32, 0x001D6790) = actor->name_ptr;
        MGS3_RAM(u32, 0x001D6794) = (u32)(uptr)actor->destroy;
        keep = actor->destroy(actor);
    }

    MGS3_RAM(u32, 0x001D6790) = prev_name;
    MGS3_RAM(u32, 0x001D6794) = prev_fn;

    Actor *next = actor->next;
    u32 flags = actor->flags;
    if ((flags & 0x8000u) == 0 || keep != 1) {
        actor->prev->next = next;
        next->prev = actor->prev;
        if ((flags & 0x4000u) == 0 && actor->update != 0) {
            actor->update(actor);
        }
    }
    return next;
}

// @addr 0x00121990
void actor_detach_tree(Actor *actor) {
    u32 flags = actor->flags;
    if ((flags & 4u) == 0) {
        return;
    }
    actor->flags = flags & ~4u;
    if ((flags & 2u) != 0) {
        Actor *parent = actor->parent;
        Actor *sib = actor->sibling;
        parent->child = sib;
        if (sib != (Actor *)0) {
            sib->parent = parent;
            sib->flags |= 2u;
        } else {
            parent->flags &= ~1u;
        }
    } else {
        Actor *prev_sib = actor->parent;
        Actor *next_sib = actor->sibling;
        prev_sib->sibling = next_sib;
        if (next_sib != (Actor *)0) {
            next_sib->parent = prev_sib;
        }
    }
}

// @addr 0x00121a08
void actor_destroy(Actor *actor) {
    actor_send_message(actor, ACTOR_MSG_DESTROY, 0);
}

// @addr 0x00121aa8
void actor_alloc_dispatch(u64 size, u64 kind) {
    void (*fn)(u64, u64) = (void (*)(u64, u64))(uptr)g_actor_alloc_fn;
    fn(size, kind);
}

// @addr 0x00121ad0
void actor_kill_level(u32 max_level) {
    ActorQueue *q = (ActorQueue *)0x00215F70u;
    actor_flush_pending(q, ACTOR_QUEUE_COUNT);
    uptr saved_iter = g_actor_next_iter;

    for (s32 i = 0; i < ACTOR_QUEUE_COUNT; i++, q++) {
        Actor *cur = q->head;
        while (cur != (Actor *)q) {
            g_actor_next_iter = (uptr)cur->next;
            if (((cur->flags >> 20) & 3u) <= max_level) {
                actor_destroy(cur);
            }
            cur = (Actor *)g_actor_next_iter;
        }
    }
    g_actor_next_iter = saved_iter;
}

// @addr 0x00121c58
void actor_walk_children(Actor *parent, void (*cb)(u32, u64), u64 arg) {
    Actor *child = parent->child;
    while (child != (Actor *)0) {
        cb(child->handle, arg);
        if ((child->flags & 1u) != 0) {
            actor_walk_children(child, cb, arg);
        }
        child = child->sibling;
    }
}

// @addr 0x00121cd0
void actor_update_all(void) {
    ActorQueue *q = (ActorQueue *)0x00215F70u;
    for (s32 i = 0; i < ACTOR_QUEUE_COUNT; i++, q++) {
        Actor *pend_sentinel = (Actor *)&q->pending_head;
        Actor *cur = q->pending_head;
        while (cur != pend_sentinel) {
            Actor *next = cur->next;
            actor_insert_sorted(q, cur);
            cur = next;
        }
        actor_queue_reset_pending(pend_sentinel);
    }

    actor_tick_queues((ActorQueue *)0x00215F70u, ACTOR_QUEUE_COUNT);

    Actor *kill_sentinel = (Actor *)(uptr)0x00216630u;
    Actor *cur = (Actor *)g_actor_kill_head;
    while (cur != kill_sentinel) {
        cur = actor_destroy_step(cur);
    }
    g_actor_skip_mask = 0;
}

// @addr 0x00121d90
bool actor_kill_queue_empty(void) {
    return g_actor_kill_head == 0x00216630u;
}

// @addr 0x00121dc8
void actor_clear_group_mask(u32 mask) {
    g_actor_group_mask &= ~mask;
}

// @addr 0x00121de8
u32 actor_get_group_mask(void) {
    return g_actor_group_mask;
}

// @addr 0x00121df8
void actor_set_skip_mask(u32 mask) {
    g_actor_skip_mask |= mask;
}

// @addr 0x00121e28
void actor_tick_queues(ActorQueue *queues, s32 count) {
    u32 prev_fn = MGS3_RAM(u32, 0x001D6794);
    u32 prev_name = MGS3_RAM(u32, 0x001D6790);

    for (s32 i = 0; i < count; i++, queues++) {
        u32 skip_mask = g_actor_skip_mask;
        u32 pause_mask = g_actor_pause_mask | 0x30u;
        if ((queues->group_bit & g_actor_group_mask) != 0) {
            continue;
        }

        Actor *cur = queues->head;
        while (cur != (Actor *)queues) {
            u32 flags = cur->flags;
            if ((flags & pause_mask) == 0) {
                g_actor_next_iter = (uptr)cur->next;
                MGS3_RAM(u32, 0x001D6794) = (u32)(uptr)cur->update;
                if (cur->update != 0) {
                    MGS3_RAM(u32, 0x001D6790) = cur->name_ptr;
                    cur->update(cur);
                }
                cur = (Actor *)g_actor_next_iter;
            } else if ((flags & skip_mask) == 0 && (flags & 0x30u) == 0) {
                g_actor_next_iter = (uptr)cur->next;
                MGS3_RAM(u32, 0x001D6794) = (u32)(uptr)cur->update;
                MGS3_RAM(u32, 0x001D6774) = 12;
                if (cur->update != 0) {
                    MGS3_RAM(u32, 0x001D6790) = cur->name_ptr;
                    cur->update(cur);
                }
                cur = (Actor *)g_actor_next_iter;
                MGS3_RAM(u32, 0x001D6774) = 6;
            } else {
                cur = cur->next;
            }
        }
    }

    MGS3_RAM(u32, 0x001D6790) = prev_name;
    MGS3_RAM(u32, 0x001D6794) = prev_fn;
}

// @addr 0x00121fb8
void actor_flush_pending(ActorQueue *queues, s32 count) {
    for (s32 i = 0; i < count; i++, queues++) {
        Actor *pend_sentinel = (Actor *)&queues->pending_head;
        Actor *cur = queues->pending_head;
        while (cur != pend_sentinel) {
            Actor *next = cur->next;
            actor_insert_sorted(queues, cur);
            cur = next;
        }
        actor_queue_reset_pending(pend_sentinel);
    }
}
