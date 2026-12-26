// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1c92b0 Function1c92b0
// Adapted bodies: none.
#include "FreeFunction_1c92b0.h"

// Recursively unlinks and disposes descendant nodes of a_self, then clears a_self->obj00.
void Function1c92b0(Node1c92b0* a_self, void (*a_cb)(Node1c92b0*, void*), void* a_ctx)
{
    // NOTE: original function does not check a_self for null before traversing a_self->next08 and clearing a_self->obj00.
    while (a_self->next08 != nullptr) {
        Node1c92b0* next = a_self->next08->next08;
        a_self->next08->next08 = nullptr;
        if (a_cb != nullptr) {
            a_cb(a_self->next08, a_ctx);
        } else {
            delete a_self->next08;
        }
        a_self->next08 = next;
    }

    a_self->obj00 = nullptr;
}

// Clears child links recursively before releasing obj00.
inline Node1c92b0::~Node1c92b0()
{
    Function1c92b0(this, nullptr, nullptr);
}
