// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x923c50 ItemArray923c50::Insert
// CI hash: 0x923c50 ?Insert@ItemArray923c50@@QEAA_NIAEAUItem923c50@@@Z
// Adapted bodies: none
#include "ItemArray923c50_923c50.h"

// Opens a gap at the index and moves the item into it.
bool ItemArray923c50::Insert(std::uint32_t a_index, Item923c50& a_item)
{
    const bool inserted = count.InsertUninitialized(HeapStorage923c50(this), data, capacity, a_index, sizeof(Item923c50));
    if (inserted) {
        new (data + a_index) Item923c50(static_cast<Item923c50&&>(a_item));
    }
    return inserted;
}
