// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d31e0 Function1d31e0
// MemoryManager, BSString: from bscore/BSString.h and bscore/MemoryManager.h, labelled there
// Adapted bodies: none
#include "FreeFunction_1d31e0.h"

// Allocates a larger item pointer array, inserts the item in descending key order, and frees the old array.
void Function1d31e0(Owner_1d31e0* a_self, Item_1d31e0* a_item)
{
    const std::uint8_t newCount = static_cast<std::uint8_t>(a_self->data08->count04 + 1u);
    Item_1d31e0** const newItems = AllocItems_1d31e0(a_self, newCount);
    std::uint32_t dst = 0;
    bool inserted = false;
    for (std::uint32_t src = 0; src < a_self->data08->count04; ++src)
    {
        if (a_item->key01 > a_self->data08->items08[src]->key01 && !inserted)
        {
            newItems[dst++] = a_item;
            inserted = true;
        }
        newItems[dst++] = a_self->data08->items08[src];
    }
    if (!inserted)
    {
        newItems[dst] = a_item;
    }
    delete[] a_self->data08->items08;
    a_self->data08->count04 = newCount;
    a_self->data08->items08 = newItems;
}
