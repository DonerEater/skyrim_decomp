// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60a120 Function60a120
// Adapted bodies: none.
#include "FreeFunction_60a120.h"

// Takes the item out of whichever of the two arrays holds it and deletes it; an unknown item is left alone.
void Function60a120(Owner_60a120* a_owner, Item_60a120* a_item)
{
    ItemArray_60a120& active = a_owner->active;
    for (std::uint32_t i = 0, count = active.count; i < count; ++i) {
        if (active.data[i] == a_item) {
            active.Erase(i);
            delete a_item;
            return;
        }
    }
    ItemArray_60a120& pending = a_owner->pending;
    for (std::uint32_t i = 0, count = pending.count; i < count; ++i) {
        if (pending.data[i] == a_item) {
            pending.Erase(i);
            delete a_item;
            return;
        }
    }
}
