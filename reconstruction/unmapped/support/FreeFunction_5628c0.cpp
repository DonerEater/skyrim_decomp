// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: BSSpinLock::Unlock from the shared header bscore/BSSpinLock.h, inlined.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5628c0 Function5628c0
#include "FreeFunction_5628c0.h"

// Removes the item from the locked list and refreshes the holder if the item was one of its two current ones.
void Function5628c0(Holder_5628c0* a_holder, void* a_item)
{
    LockGuard_5628c0 guard(a_holder->lock);

    const std::uint32_t index = a_holder->items.Find(a_item);
    if (index != Array_5628c0::notFound) {
        a_holder->items.Erase(index, 1);
    }

    if (a_item == a_holder->first || a_item == a_holder->second) {
        a_holder->Refresh();
    }
}
