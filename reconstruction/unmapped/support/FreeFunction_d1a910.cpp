// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1a910 Functiond1a910
// Adapted bodies: none.
#include "FreeFunction_d1a910.h"

// Marks all hash-table values, decrements and enqueues the child node if unqueued, and marks both trailing member values.
void Functiond1a910(Obj_d1a910* self, Queue_d1a910* queue)
{
    for (HashMap_d1a910::Iterator it = self->table20.Begin(); !it.IsEnd(); it.Next()) {
        it.GetValue().Mark_d0b530(queue);
    }

    Node_d1a910* const node = self->node28;
    if (node != nullptr) {
        --node->flags10;
        if (!node->IsQueued()) {
            node->prev18 = queue->tail58->next08->prev18;
            node->next08 = queue->tail58->next08;
            queue->tail58->next08->prev18 = node;
            queue->tail58->next08 = node;
            queue->tail58 = node;
            node->flags10 |= 0x8000000u;
        }
    }

    self->value48.Mark_d0b530(queue);
    self->value68.Mark_d0b530(queue);
}
