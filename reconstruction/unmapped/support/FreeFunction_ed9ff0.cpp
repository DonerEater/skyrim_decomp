// Source exposure: mixed (this project's unit for 0x951920; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xed9ff0 Functioned9ff0
// CI hash: 0xed9ff0 ?Functioned9ff0@@YAXAEAV?$HeapSortArray@PEAUItemed9ff0@@@@AEBUOrdered9ff0@@II@Z
#include "FreeFunction_ed9ff0.h"

// guess: sorts a range of items by their rank.
void Functioned9ff0(HeapSortArray<Itemed9ff0*>& a_array, const Ordered9ff0& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = Partition<const Ordered9ff0&>(a_array, a_compare, a_low, a_high);
        if (middle > 0) {
            Functioned9ff0(a_array, a_compare, a_low, middle - 1);
        }
        if (middle < a_array.size - 1) {
            Functioned9ff0(a_array, a_compare, middle + 1, a_high);
        }
    }
}
