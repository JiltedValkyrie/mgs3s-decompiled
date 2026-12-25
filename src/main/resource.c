#include "mgs3_resource.h"

// @addr 0x00122480
u32 res_lookup_ptr(u64 key) {
    ResHashNode *node = res_find_node(key);
    return (node != (ResHashNode *)0) ? node->value : 0;
}

// @addr 0x001224b0
u64 res_register_ptr(u64 key, u64 val) {
    if (res_insert_node(key, val) != 0) {
        return 0;
    }
    return val;
}

// @addr 0x001224e0
s64 res_remove_ptr(u64 key, u32 val) {
    u32 masked = (u32)(key & 0x7FFFFFFFu);
    ResHashNode **link = &g_res_buckets[(key >> 3) & 0x0Fu];
    ResHashNode *node = *link;

    while (node != (ResHashNode *)0) {
        u32 node_key = node->key & 0x7FFFFFFFu;
        if (masked == node_key && node->value == val) {
            if (node->left == (ResHashNode *)0 && node->right == (ResHashNode *)0) {
                *link = (ResHashNode *)0;
            } else if (node->left == (ResHashNode *)0) {
                *link = node->right;
            } else if (node->right == (ResHashNode *)0) {
                *link = node->left;
            } else {
                ResHashNode *succ = res_pop_min_node(&node->right);
                *link = succ;
                succ->left = node->left;
                succ->right = node->right;
            }
            res_free_node(node);
            return 1;
        }
        link = ((s32)(masked - node_key) < 0) ? &node->left : &node->right;
        node = *link;
    }
    return 0;
}

// @addr 0x00122550
void res_register_handler(u8 type_id, u32 fn, u64 flags) {
    ResHandler *h = &g_res_handlers[g_res_handler_count];
    h->type_id = type_id;
    h->flags = (u8)((flags >> 31) & 1u);
    h->callback = (s64 (*)(uptr, u64, s64, s64))(uptr)fn;
    g_res_handler_count++;
}

// @addr 0x00122588
ResHandler *res_find_handler(u64 key) {
    u8 type_id = (u8)((key >> 24) & 0xFFu);
    ResHandler *cached = g_res_handler_cache;
    if (cached->type_id == type_id) {
        return cached;
    }
    for (s32 i = 0; i < 16; i++) {
        if (g_res_handlers[i].type_id == type_id) {
            g_res_handler_cache = &g_res_handlers[i];
            return &g_res_handlers[i];
        }
    }
    return (ResHandler *)0;
}

// @addr 0x001225e0
s64 res_dispatch_load(uptr data, u64 key, s64 mode, s64 size) {
    ResHandler *h = res_find_handler(key & 0x7FFFFFFFu);
    s64 status = 1;
    if (h != (ResHandler *)0 && h->callback != 0) {
        if (mode != 3 || (h->flags & 1u) != 0) {
            status = h->callback(data, key, mode, size);
        }
    }
    if (status == 1 && mode != 0) {
        u64 flag = (mode == 1) ? 0ULL : 0xFFFFFFFF80000000ULL;
        res_register_ptr(key | flag, (u64)data);
        return 1;
    }
    return status;
}

// @addr 0x001226b8
uptr res_heap_init(void) {
    g_res_heap_cursor = RES_HEAP_END;
    g_res_heap_mark = RES_HEAP_END;
    memset((void *)(uptr)RES_HEAP_BASE, 0, RES_HEAP_SIZE);
    return RES_HEAP_BASE;
}

// @addr 0x001226f0
void res_heap_save_mark(void) {
    g_res_heap_mark = g_res_heap_cursor;
}

// @addr 0x00122708
void res_heap_restore_mark(void) {
    g_res_heap_cursor = g_res_heap_mark;
}

// @addr 0x00122720
uptr res_heap_alloc(u32 size, u32 key) {
    u32 aligned = (size + 0x1Fu) & 0xFFFFFFF0u;
    g_res_heap_cursor -= aligned;
    ResAllocHeader *hdr = (ResAllocHeader *)g_res_heap_cursor;
    hdr->size = aligned;
    hdr->key = key;
    return g_res_heap_cursor + 0x10u;
}

// @addr 0x00122750
uptr res_heap_alloc_aligned(u32 size, u32 key, u32 align) {
    u32 raw = (u32)g_res_heap_cursor - size;
    u32 total = ((u32)g_res_heap_cursor - (raw - (raw % align))) + 0x10u;
    g_res_heap_cursor -= total;
    ResAllocHeader *hdr = (ResAllocHeader *)g_res_heap_cursor;
    hdr->size = total;
    hdr->key = key;
    return g_res_heap_cursor + 0x10u;
}

// @addr 0x00122828
void res_heap_flush_type60(void) {
    uptr cur = g_res_heap_cursor;
    while (cur < RES_HEAP_END) {
        ResAllocHeader *hdr = (ResAllocHeader *)cur;
        if (hdr->key != 0 && (hdr->key >> 24) == 0x60u) {
            res_dispatch_load(cur + 0x10u, (u64)hdr->key | 0xFFFFFFFF80000000ULL, 3, (s64)hdr->size);
        }
        cur += hdr->size;
    }
}

// @addr 0x001228d0
u32 strcode_hash(const char *str) {
    u32 hash = 0;
    while (*str != '\0') {
        hash = (((hash << 5) | (hash >> 19)) + (u8)*str) & 0x00FFFFFFu;
        str++;
    }
    return (hash == 0) ? 1u : hash;
}

// @addr 0x00122918
void pad_update_buttons(PadState *pad, u32 mask) {
    u32 buttons = 0;
    for (u32 bit = 0; bit < 16u; bit++) {
        if (((mask >> bit) & 1u) != 0) {
            buttons |= (u32)scePad2GetButtonInfo(pad->socket, pad->raw_buf, bit) << bit;
        }
    }
    pad->buttons = buttons;

    for (u32 i = 0; i < 4u; i++) {
        if (((mask >> (i + 16u)) & 1u) == 0) {
            pad->sticks[i] = 0x80u;
        } else {
            pad->sticks[i] = (u8)scePad2GetButtonInfo(pad->socket, pad->raw_buf, i + 16u);
        }
    }

    for (u32 i = 0; i < 12u; i++) {
        u32 idx = (u32)g_pad_pressure_map[i];
        if (((mask >> idx) & 1u) == 0) {
            pad->pressure[i] = (((buttons >> (i + 4u)) & 1u) != 0) ? 0xFFu : 0u;
        } else {
            u8 val = (u8)scePad2GetButtonInfo(pad->socket, pad->raw_buf, idx);
            pad->pressure[i] = val;
            if (val < 8u) {
                pad->buttons &= ~(1u << (i + 4u));
            }
        }
    }
}
