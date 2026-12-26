// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: quickSortRecursive_10f8b60 and LessSE_10f8b60::operator().
// pArr, d, h, cmpLess, i, j, str, begin, t: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// quickSortRecursive_10f8b60, SortedEdge_10f8b60, LessSE_10f8b60, unk14: GUESS(low)
// LessSE_10f8b60::operator(), a, b, score: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

// An element of the sorted array.
struct SortedEdge_10f8b60
{
    std::uint64_t a;      // 00
    std::uint64_t b;      // 08
    float         score;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(SortedEdge_10f8b60) == 0x18, "SortedEdge_10f8b60 size");

// The order of two elements.
struct LessSE_10f8b60
{
    // Tells whether the first element comes before the second.
    bool operator()(const SortedEdge_10f8b60& a, const SortedEdge_10f8b60& b) const
    {
        // Written as the sibling writes it (momusdigital/f4_decomp@ac7151ed
        // src/f4staging/f4blk_141820000_1_o2.cpp:927): the product with -1.0f turns the order round.
        return ((a.score - b.score) * -1.0f) > 0.0f;
    }
};

// Sorts the elements from place d to place h.
void quickSortRecursive_10f8b60(SortedEdge_10f8b60* pArr, int d, int h, LessSE_10f8b60 cmpLess);
