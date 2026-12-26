// Source exposure: mixed (this project's unit for 0x382ff0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14e1d10 Function14e1d10
// CI hash: 0x14e1d10 ?Function14e1d10@@YAXAEAV?$ScrapSortArray@PEBD@@AEBUOrder14e1d10@@II@Z
#include "FreeFunction_14e1d10.h"

// guess: sorts a range of texts.
void Function14e1d10(ScrapSortArray<const char*>& a_array, const Order14e1d10& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition<const Order14e1d10&>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Function14e1d10(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Function14e1d10(a_array, a_compare, middle + 1, a_high);
        }
    }
}
