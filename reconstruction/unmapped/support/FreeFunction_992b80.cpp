// Source exposure: mixed (community declarations through included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; lock guard and ref-counted pointer follow included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x992b80 Queue_992b80::~Queue_992b80
// Adapted bodies: none.
#include "FreeFunction_992b80.h"

// Locks the queue, pops and deletes every remaining entry, then destroys the underlying entry list.
Queue_992b80::~Queue_992b80()
{
    BSSpinLockGuard guard(lock);
    while (!IsEmpty()) {
        QueueEntry_992b80* const entry = PopFront();
        if (entry != nullptr) {
            delete entry;
        }
    }
}
