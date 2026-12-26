// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcc7210 EntryArray_cc7210::SpliceInto
// Adapted bodies: none
#include "EntryArray_cc7210.h"

// Replaces a slice of entries in place, destroying removed items, shifting the tail, and copy-constructing new items.
void EntryArray_cc7210::SpliceInto(
    Allocator_cc7210&   a_alloc,
    std::int32_t        a_index,
    std::int32_t        a_numDelete,
    const Entry_cc7210* a_insert,
    std::int32_t        a_numInsert)
{
    const std::int32_t newSize = size - a_numDelete + a_numInsert;
    const std::int32_t tailCount = size - a_index - a_numDelete;
    if (newSize > static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU)) {
        Reserve(a_alloc, newSize);
    }

    Entry_cc7210* const removeBase = data + a_index;
    for (std::int32_t i = a_numDelete - 1; i >= 0; --i) {
        removeBase[i].~Entry_cc7210();
    }

    MemMove_cc7210(data + a_index + a_numInsert, data + a_index + a_numDelete, tailCount * static_cast<std::int32_t>(sizeof(Entry_cc7210)));

    Entry_cc7210* const dst = data + a_index;
    for (std::int32_t i = 0; i < a_numInsert; ++i) {
        ::new (dst + i) Entry_cc7210(a_insert[i]);
    }

    size = newSize;
}
