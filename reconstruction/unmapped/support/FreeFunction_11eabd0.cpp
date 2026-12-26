// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11eabd0 Function11eabd0
// Adapted bodies: none
#include "FreeFunction_11eabd0.h"

// Removes the element at a_index by reallocating a smaller array, copying surrounding slices, and updating the cursor.
void Function11eabd0(ArrayOwner_11eabd0* a_self, std::uint16_t a_index)
{
    if (a_self->items == nullptr || a_index >= a_self->count22) {
        return;
    }

    const std::uint16_t newCount = static_cast<std::uint16_t>(a_self->count22 - 1);
    Item_11eabd0* newItems = nullptr;
    if (newCount != 0) {
        newItems = new Item_11eabd0[newCount];
        const std::uint16_t prefixBytes = static_cast<std::uint16_t>(a_index * sizeof(Item_11eabd0));
        CopyBytes_11eabd0(newItems, prefixBytes, a_self->items, prefixBytes);
        if (a_index < newCount) {
            const std::uint16_t tailBytes = static_cast<std::uint16_t>((newCount - a_index) * sizeof(Item_11eabd0));
            CopyBytes_11eabd0(newItems + a_index, tailBytes, a_self->items + a_index + 1, tailBytes);
        }
    }

    if (a_index < a_self->cursor40) {
        --a_self->cursor40;
    }
    delete[] a_self->items;
    a_self->items = newItems;
    a_self->count22 = newCount;
}
