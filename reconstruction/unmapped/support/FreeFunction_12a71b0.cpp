// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; sort helper from HeapSortArray_ce0f40.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12a71b0 Function12a71b0
// Adapted bodies: none
#include "FreeFunction_12a71b0.h"

// Quicksorts a_array in the inclusive index range [a_low, a_high] using a_compare.
void Function12a71b0(HeapSortArray<Entry_12a71b0>& a_array, const Comp_12a71b0& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = PartitionBytes<const Comp_12a71b0&>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function12a71b0(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Function12a71b0(a_array, a_compare, middle + 1, a_high);
        }
    }
}
