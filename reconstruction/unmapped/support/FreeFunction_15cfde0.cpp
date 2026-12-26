// Source exposure: mixed (the pinned image listing; community headers through BSTArray.h).
// Code origin: written from the pinned image listing; the item and its list follow the merged header unmapped/support/FreeFunction_15ce6e0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15cfde0 Function15cfde0
// CI hash: 0x15cfde0 ?Function15cfde0@@YAXXZ
// Adapted bodies: RegisteredItemList15cfde0::operator[], from BSTArray_15ce6e0::operator[] in unmapped/support/FreeFunction_15ce6e0.h
#include "FreeFunction_15cfde0.h"

// Deletes the items one after the other, then frees the storage of the list.
void Function15cfde0()
{
    for (std::uint32_t i = 0; i < g_registeredItems15cfde0.size; ++i) {
        delete g_registeredItems15cfde0[i];
    }
    g_registeredItems15cfde0.Clear();
}
