// Source exposure: mixed (this project's unit for 0x4d65d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x917370 Function917370
// CI hash: 0x917370 ?Function917370@@YAXAEAV?$HeapSortArray@UItem917370@@@@P6AHAEBUItem917370@@1@ZII@Z
#include "FreeFunction_917370.h"

// guess: sorts a range of the array.
void Function917370(HeapSortArray<Item917370>& a_array, Compare917370 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = PartitionBytes<Compare917370>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function917370(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Function917370(a_array, a_compare, middle + 1, a_high);
        }
    }
}
