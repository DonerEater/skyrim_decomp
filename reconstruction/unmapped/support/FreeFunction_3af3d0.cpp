// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; sorted insert follows leaves/BSTSortedArrayInsert_01.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x3af3d0 Function3af3d0
// Adapted bodies: SortedArray_3af3d0::Insert follows Sorted_3afb30::Insert in leaves/BSTSortedArrayInsert_01.cpp (CC0-1.0).
#include "FreeFunction_3af3d0.h"

// Lazily creates bucket a_slot (0..7) and inserts a_item in sorted order.
void Function3af3d0(SortedArray_3af3d0** a_buckets, void* a_item, std::int32_t a_slot)
{
    if (!a_item) {
        return;
    }

    if (a_slot < 0 || a_slot >= 8) {
        return;
    }

    SortedArray_3af3d0*& bucket = a_buckets[a_slot];
    if (!bucket) {
        bucket = new SortedArray_3af3d0;
    }

    bucket->Insert(a_item);
}
