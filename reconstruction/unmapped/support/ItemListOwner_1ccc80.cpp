// Source exposure: mixed (this project's unit for 0x1872d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1ccc80 ItemListOwner_1ccc80::RemoveFirstItem
#include "ItemListOwner_1ccc80.h"

// Deletes the first item and moves the second one, if any, into the head of the list.
void ItemListOwner_1ccc80::RemoveFirstItem()
{
    AutoMemContext      context(kMemoryContext);
    ListItem_1ccc80* const first = items.m_item;
    if (first) {
        items.RemoveHead(nullptr, nullptr);
        delete first;
    }
}
