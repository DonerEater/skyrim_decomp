// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x9b9000.
// Adapted bodies: none.
// 0x9b9000 Function9b9000

#include "FreeFunction_9b9000.h"

void Function9b9000(Node_9b9000* a_node)
{
    if (!a_node) {
        return;
    }

    // Atomically decrement the intrusive node reference count.
    if (_InterlockedDecrement(&a_node->refCount00) == 0) {
        delete a_node;
    }
}
