// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: quickSortRecursive_10f8ce0.
// pArr, d, h, cmpLess, i, j, str, begin, t: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// quickSortRecursive_10f8ce0, SortedTriangle_10f8ce0, unk0C, LessST_10f8ce0, operator(), tri, score: GUESS(low)
// a, b: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// An element of the sorted array.
struct SortedTriangle_10f8ce0
{
    void*         tri;    // 00
    float         score;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(SortedTriangle_10f8ce0) == 0x10, "SortedTriangle_10f8ce0 size");

// The order of two elements.
struct LessST_10f8ce0
{
    // Tells whether the first element comes before the second.
    bool operator()(const SortedTriangle_10f8ce0& a, const SortedTriangle_10f8ce0& b) const
    {
        return (a.score - b.score) > 0.0f;
    }
};

// Sorts the elements from place d to place h.
void quickSortRecursive_10f8ce0(SortedTriangle_10f8ce0* pArr, int d, int h, LessST_10f8ce0 cmpLess);
