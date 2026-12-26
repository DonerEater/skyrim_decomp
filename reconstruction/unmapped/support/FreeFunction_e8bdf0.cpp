// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe8bdf0 Functione8bdf0
// CI hash: 0xe8bdf0 ?Functione8bdf0@@YAXAEAUPagedArray_e8bdf0@@_J1P6A_NAEBUItem_e8bdf0@@2@Z@Z
// Adapted bodies: none.
#include "FreeFunction_e8bdf0.h"

namespace
{
    // Exchanges two 12-byte items in place.
    inline void SwapItems_e8bdf0(Item_e8bdf0& a_lhs, Item_e8bdf0& a_rhs)
    {
        const Item_e8bdf0 tmp = a_lhs;
        a_lhs = a_rhs;
        a_rhs = tmp;
    }
}

// Insertion-sorts a slice of a paged 12-byte item array using the supplied comparator.
void Functione8bdf0(PagedArray_e8bdf0& a_arr, std::intptr_t a_start, std::intptr_t a_end, CompareFn_e8bdf0 a_less)
{
    std::intptr_t j = a_start;
    for (std::intptr_t i = a_start + 1; i < a_end; j = i++) {
        for (; a_less(a_arr[static_cast<std::size_t>(j + 1)], a_arr[static_cast<std::size_t>(j)]); --j) {
            SwapItems_e8bdf0(a_arr[static_cast<std::size_t>(j + 1)], a_arr[static_cast<std::size_t>(j)]);
            if (j <= 0) {
                break;
            }
        }
    }
}
