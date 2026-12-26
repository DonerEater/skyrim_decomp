// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RangeDataArray_e3e770::FindNearestRangeIndex.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe3e770 RangeDataArray_e3e770::FindNearestRangeIndex
// CI hash: 0xe3e770 ?FindNearestRangeIndex@RangeDataArray_e3e770@@QEBA_K_J@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_e_o2.cpp:282
// Adapted bodies: RangeDataArray_e3e770::FindNearestRangeIndex.
#include "RangeDataArray_e3e770.h"

// Finds the index of the range containing index, or the nearest lower range.
std::size_t RangeDataArray_e3e770::FindNearestRangeIndex(std::intptr_t index) const
{
    if (Ranges.GetSize() == 0) {
        return 0;
    }
    std::size_t lower = 0;
    std::size_t upper = Ranges.GetSize() - 1;
    std::size_t lowerBound = 0;
    while (lower < upper && upper != static_cast<std::size_t>(-1)) {
        const std::size_t middle = (lower + upper) / 2;
        const int c = Ranges[middle].CompareTo(index);
        if (c == 0) {
            return middle;
        }
        if (c < 0) {
            lowerBound = lower;
            lower = middle + 1;
        } else {
            upper = middle - 1;
        }
    }
    if (lower == upper && Ranges[lower].CompareTo(index) == 0) {
        return lower;
    }
    while (lowerBound < upper && Ranges[lowerBound + 1].CompareTo(index) < 0) {
        ++lowerBound;
    }
    return lowerBound;
}
