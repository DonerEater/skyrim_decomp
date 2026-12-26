// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1562bf0 Function1562bf0
// Adapted bodies: none
#include "FreeFunction_1562bf0.h"

// Processes pending queue entries under memory-context 0x1C and the spin lock, inserting each node into the map or freeing it.
void Function1562bf0(QueueOwner_1562bf0* a_self)
{
    MemCtxScope_1562bf0 memCtx(0x1Cu);
    LockGuard_1562bf0 guard(&a_self->lock);

    a_self->ProcessPending(&a_self->unk18, &a_self->unk20);

    Node_1562bf0* popped;
    while (a_self->PopFront(popped)) {
        Node_1562bf0* node = popped;
        std::uint32_t key = node->key;
        std::uint8_t prev;
        if (!a_self->mapHost->map.InsertImpl(key, popped, prev)) {
            g_pool_1562bf0.FreeNode(node);
        }
    }

    a_self->tail = &a_self->head;
}
