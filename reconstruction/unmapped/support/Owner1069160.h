// Source exposure: mixed (this project's unit for 0x10af5e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ItemArray, Owner1069160: GUESS(low) STANDIN
// kDontFree, kCapacityMask, count, capacityAndFlags, FreeItems, items, GetCapacity, a_items, a_count, GetArrayHeap, BlockFree, unk00, first, second: GUESS(low)
#pragma once

#include "bshavok/LocalPointerArray_1b2b10.h"

#include <cstddef>
#include <cstdint>

// guess: the physics library's array, here of items kept by value.
template <class T>
class ItemArray
{
public:
    static constexpr std::uint32_t kDontFree = 0x80000000;
    static constexpr int kCapacityMask = 0x3FFFFFFF;

    ~ItemArray()
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            FreeItems(items, GetCapacity());
        }
        items = nullptr;
        capacityAndFlags = kDontFree;
    }

    int GetCapacity() const { return capacityAndFlags & kCapacityMask; }

    static void FreeItems(T* a_items, int a_count) { GetArrayHeap().BlockFree(a_items, a_count * sizeof(T)); }

    T*           items;             // 00
    std::int32_t count;             // 08
    std::int32_t capacityAndFlags;  // 0C
};

class Owner1069160
{
public:
    ~Owner1069160();

    std::uint64_t            unk00;   // 00
    ItemArray<std::uint64_t> first;   // 08
    ItemArray<std::uint32_t> second;  // 18
};
