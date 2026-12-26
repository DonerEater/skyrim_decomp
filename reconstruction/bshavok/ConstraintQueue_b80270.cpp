// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb80270 ConstraintQueue::Add
// CI hash: 0xb80270 ?Add@ConstraintQueue@@QEAAXPEAVhkReferencedObject@@0HH@Z
// Adapted bodies: none
#include "ConstraintQueue_b80270.h"

// Queues a pair of objects and keeps both alive.
void ConstraintQueue::Add(hkReferencedObject* a_first, hkReferencedObject* a_second, std::int32_t a_unk3, std::int32_t a_unk4)
{
    Lock();
    world->pending++;
    QueueEntry& entry = entries.ExpandOne();
    entry.unk14 = a_unk4;
    entry.first = a_first;
    entry.second = a_second;
    entry.unk10 = a_unk3;
    a_first->AddReference();
    a_second->AddReference();
    Unlock();
}
