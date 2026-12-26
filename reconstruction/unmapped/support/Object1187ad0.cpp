// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included PendingItems1187fa0.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1187ad0 Object1187ad0::~Object1187ad0
// QueuePending1187ad0, a_owner, a_item, holder: GUESS(low)
// Adapted bodies: none.
#include "Object1187ad0.h"

// Queues a non-null resource on the owner under its lock.
inline void QueuePending1187ad0(PendingItems1187fa0* a_owner, void* a_item)
{
    if (a_item) {
        LockScope holder(a_owner->lock);
        a_owner->items.PushBack(a_item);
    }
}

// Releases or queues up to three pairs of held resources before running the base destructor.
Object1187ad0::~Object1187ad0()
{
    for (std::uint32_t i = 0; i < 3; ++i) {
        if (itemsB0[i]) {
            if (owner68) {
                QueuePending1187ad0(owner68, itemsB0[i]);
                QueuePending1187ad0(owner68, itemsC8[i]);
            } else {
                itemsB0[i]->Release();
                itemsC8[i]->Release();
            }
        }
    }
}
