// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1418be0 Function1418be0
// Adapted bodies: none
#include "FreeFunction_1418be0.h"

#include <algorithm>

// Performs a lower-bound binary search in a_vec by comparing entry key strings with *a_key.
Entry_1418be0* Function1418be0(SmallVec_1418be0* a_vec, const char* const* a_key)
{
    return std::lower_bound(
        a_vec->Begin(),
        a_vec->End(),
        a_key,
        [](const Entry_1418be0& a_entry, const char* const* a_target) {
            return CompareStr_1418be0(a_entry.KeyStr(), *a_target) < 0;
        });
}
