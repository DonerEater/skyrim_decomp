// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f7bc0 Function5f7bc0
// Adapted bodies: none
#include "FreeFunction_5f7bc0.h"

// Locks the queue, dispatches or falls back on each node while deleting it, and resets the head and count.
void Function5f7bc0(Queue_5f7bc0* a_self)
{
    LockGuard_5f7bc0 guard(&a_self->lock);
    Node_5f7bc0* node = a_self->head;
    while (node) {
        if (node->sp38) {
            Dispatch_5f7bc0(node->obj30, node->sp38, &a_self->unk08);
        } else {
            g_fallback_5f7bc0->Handle(node->obj30);
        }
        Node_5f7bc0* next = node->next;
        delete node;
        node = next;
    }
    a_self->head = nullptr;
    a_self->count = 0;
}
