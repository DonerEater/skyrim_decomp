// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c66c0 Function9c66c0
#include "FreeFunction_9c66c0.h"

// Updates the map entry for a_key under a_self's spin lock and erases it if its counter reaches its limit.
void Function9c66c0(Owner_9c66c0* a_self, std::uint32_t a_key, std::uint32_t a_arg2, std::uint32_t a_arg3)
{
    SpinLockGuard_9c66c0 guard(a_self->lock58);
    EntryPtr_9c66c0      entry;
    if (a_self->map60.Find(a_key, entry) && entry.ptr00 != nullptr) {
        MemContextScope_9c66c0 memScope(0x14);
        entry.ptr00->Update(a_arg2, a_arg3);
        if (entry.ptr00->inner10.GetSize() == 0) {
            a_self->map60.Erase(a_key);
        }
    }
}
