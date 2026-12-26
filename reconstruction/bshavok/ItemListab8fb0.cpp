// Source exposure: mixed (the pinned image listing; community declarations, sibling-build symbol names and CrashLogger PDB names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xab8fb0 ItemListab8fb0::CollectByOwner
// CI hash: 0xab8fb0 ?CollectByOwner@ItemListab8fb0@@QEBAXPEBXAEAU?$GrowingArray@PEAUItemab8fb0@@@@@Z
// Adapted bodies: none.
#include "ItemListab8fb0.h"

// Replaces the contents of a_found by the items that belong to a_owner, in list order.
void ItemListab8fb0::CollectByOwner(const void* a_owner, GrowingArray<Itemab8fb0*>& a_found) const
{
    a_found._size = 0;
    for (std::int32_t i = 0; i < items._size; ++i) {
        Itemab8fb0* item = items._data[i];
        if (item->owner == a_owner) {
            a_found.PushBack(item);
        }
    }
}
