// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac22d0 CheckTargetContains_ac22d0
// Adapted bodies: none
#include "QueryContains_ac22d0.h"

// Queries the target into a temporary array and checks whether the key is present.
BoolResult_ac22d0 CheckTargetContains_ac22d0(QueryContains_ac22d0* a_target, const void* a_key)
{
    QueryArray_ac22d0 entries;
    if (a_target->Query(&CollectCallback_ac22d0, &entries) == 1) {
        return BoolResult_ac22d0(true);
    }

    QueryEntry_ac22d0* end = entries.data + entries.size;
    for (QueryEntry_ac22d0* it = entries.data; it < end; ++it) {
        if (it->key == a_key) {
            return BoolResult_ac22d0(true);
        }
    }

    return BoolResult_ac22d0(false);
}
