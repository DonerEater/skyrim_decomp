// Source exposure: mixed (this project's unit for 0x82a320; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x917240 Function917240
// CI hash: 0x917240 ?Function917240@@YAXAEAV?$HeapSortArray@PEAVItem917240@@@@P6AHAEBQEAVItem917240@@1@ZII@Z
#include "FreeFunction_917240.h"

// guess: sorts a range of the array.
void Function917240(HeapSortArray<Item917240*>& a_array, Compare917240 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition<Compare917240>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function917240(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Function917240(a_array, a_compare, middle + 1, a_high);
        }
    }
}
