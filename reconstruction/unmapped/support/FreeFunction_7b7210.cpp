// Source exposure: mixed (matched repo unit adapted from sibling fo4-private; community headers through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reuses BSTArray::Add from reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// 0x7b7210 Function7b7210
// Adapted bodies: BSTArray::Add via reconstruction/bscore/BSTArray_3aa130.h (fo4-private@1b765c70, author-permission); the compared body is original from the pinned image listing.
#include "FreeFunction_7b7210.h"

// Searches the array linearly for a matching 32-bit value and returns its index or 0xFFFFFFFF if absent.
static inline std::uint32_t Find_7b7210(
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>& a_items,
    const std::uint32_t&                            a_value)
{
    std::uint32_t       index = 0xFFFFFFFFu;
    const std::uint32_t size = a_items.iSize;
    for (std::uint32_t i = 0; i < size && index == 0xFFFFFFFFu; ++i) {
        if (static_cast<std::uint32_t*>(a_items.QBuffer())[i] == a_value) {
            index = i;
        }
    }
    return index;
}

// Acquires the write lock and appends the value to the array while incrementing the version counter if not already present.
void Function7b7210(Owner_7b7210* a_self, const std::uint32_t* a_value)
{
    WriteLockGuard_7b7210 guard(a_self->lock);

    auto& items = a_self->items;
    if (Find_7b7210(items, *a_value) == 0xFFFFFFFFu) {
        items.Add<const std::uint32_t&>(*a_value);
        ++a_self->version00;
    }
}
