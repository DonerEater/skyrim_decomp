// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: quickSortRecursive_11111e0.
// pArr, d, h, cmpLess, i, j, str, begin, t: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// quickSortRecursive_11111e0, TriInfo_11111e0, unk0C, SortByIndex_11111e0, operator(), key, index: GUESS(low)
// a, b: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// An element of the sorted array.
struct TriInfo_11111e0
{
    std::uint64_t key;    // 00
    std::int32_t  index;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TriInfo_11111e0) == 0x10, "TriInfo_11111e0 size");

// The order of two elements.
struct SortByIndex_11111e0
{
    // Tells whether the first element comes before the second.
    bool operator()(const TriInfo_11111e0& a, const TriInfo_11111e0& b) const
    {
        return a.index < b.index;
    }
};

// Sorts the elements from place d to place h.
void quickSortRecursive_11111e0(TriInfo_11111e0* pArr, int d, int h, SortByIndex_11111e0 cmpLess);
