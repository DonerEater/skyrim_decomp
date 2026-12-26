// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an expired cache-entry invalidation and pruning pass.
// Function54fe30, ReadWriteLock_54fe30, WriteLockGuard_54fe30, ReadLockGuard_54fe30, Target_54fe30, SubEntry_54fe30, SubIter_54fe30, SmallArray_54fe30, Item_54fe30, ItemPtr_54fe30, ItemIter_54fe30, ItemArray_54fe30, Cache_54fe30, g_timeoutSec_54fe30, g_currentTimeMs_54fe30: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x54fe30 Function54fe30

#include "FreeFunction_54fe30.h"

// Prunes unreferenced cache items and marks stale inactive items' targets dirty under lock.
void Function54fe30(Cache_54fe30* a_self) {
    WriteLockGuard_54fe30 writeGuard(a_self->lock20);

    ItemIter_54fe30 it = a_self->items08.begin();
    std::uint32_t cutoff = g_currentTimeMs_54fe30 - static_cast<std::uint32_t>(g_timeoutSec_54fe30) * 1000u;

    while (it != a_self->items08.end()) {
        if ((*it).ptr->refCount90 == 0) {
            (*it).Reset();
            it = a_self->items08.Erase(it);
        } else {
            if (!(*it).ptr->IsActive()) {
                Item_54fe30* item = (*it).ptr;
                if (cutoff > item->lastTime98) {
                    ReadLockGuard_54fe30 readGuard(item->lock10);
                    for (SubIter_54fe30 sub = item->entries20.begin();
                         sub != item->entries20.end();
                         ++sub) {
                        sub->target08->flag12A = 1;
                    }
                }
            }
            ++it;
        }
    }
}
