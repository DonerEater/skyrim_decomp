// Source exposure: mixed (this project's unit for 0x4d65d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xcf1f80 Functioncf1f80
// CI hash: 0xcf1f80 ?Functioncf1f80@@YAXAEAV?$HeapSortArray@UItemcf1f80@@@@AEBQ6AHAEBUItemcf1f80@@1@ZII@Z
#include "FreeFunction_cf1f80.h"

// guess: sorts a range of the array.
void Functioncf1f80(HeapSortArray<Itemcf1f80>& a_array, const Comparecf1f80& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = PartitionBytes<const Comparecf1f80&>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Functioncf1f80(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Functioncf1f80(a_array, a_compare, middle + 1, a_high);
        }
    }
}
