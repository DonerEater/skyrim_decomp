// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search has the form of 0x1104fb0 (unmapped/support/FreeFunction_1104fb0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0x1103110 Function1103110
// CI hash: 0x1103110 ?Function1103110@@YAIPEBUPairList1103110@@PEBX@Z
// Adapted bodies: none.
#include "FreeFunction_1103110.h"

// Finds the first pair that has the key on either side and returns its value, or zero.
std::uint32_t Function1103110(const PairList1103110* a_list, const void* a_key)
{
    for (std::int32_t i = 0; i < a_list->count; ++i) {
        if (a_list->items[i].first == a_key || a_list->items[i].second == a_key) {
            return a_list->items[i].value;
        }
    }
    return 0;
}
