// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cc730 Function12cc730
// Adapted bodies: none.
#include "FreeFunction_12cc730.h"

// Releases a_self->ptr28 if non-null, deletes all nodes in a_self->head30, resets field18, and finishes cleanup.
void Function12cc730(Self12cc730* a_self)
{
    // NOTE: original function does not check a_self for null.
    if (a_self->ptr28.ptr00 != nullptr) {
        a_self->ptr28.~Holder12cc730();
    }

    Node12cc730* node = a_self->head30;
    if (node != nullptr) {
        do {
            Node12cc730* next = node->next20;
            delete node;
            node = next;
        } while (node != nullptr);
        a_self->head30 = nullptr;
    }

    a_self->field18 = -1;
    Finish12cc730(a_self);
}
