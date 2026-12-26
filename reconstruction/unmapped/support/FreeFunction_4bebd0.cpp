// Source exposure: mixed (this project's unit for 0x11ddf30, which follows the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from that unit, for another array type.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:15
// Adapted bodies: Partition4bebd0, Swap and At follow ArrayPartitionRecursive, Swap and At in skyrim_shared/pathfinding/FreeFunction_11ddf30.h (from momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// 0x4bebd0 Partition4bebd0
#include "FreeFunction_4bebd0.h"

static inline std::uint16_t& At(ScrapIndexArray4bebd0& a_array, std::uint32_t a_index)
{
    return a_array.data[a_index];
}

static inline void Swap(ScrapIndexArray4bebd0& a_array, std::uint32_t a_left, std::uint32_t a_right)
{
    std::uint16_t&      left = At(a_array, a_left);
    std::uint16_t&      right = At(a_array, a_right);
    const std::uint16_t item = left;
    left = right;
    right = item;
}

// Splits a range of the array around its first number and tells where that number is now. Both ends belong to the range.
std::uint32_t Partition4bebd0(ScrapIndexArray4bebd0& a_array, const ArrayQuickSortFunctor& a_functor, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t        low = a_low;
    std::uint32_t        high = a_high;
    const std::uint16_t& pivot = At(a_array, a_low);
    while (low < high) {
        while (low < high && a_functor(At(a_array, high), pivot) > 0) {
            --high;
        }
        while (low < high && a_functor(At(a_array, low), pivot) <= 0) {
            ++low;
        }
        if (low < high) {
            Swap(a_array, low, high);
        }
    }
    Swap(a_array, a_low, high);
    return high;
}
