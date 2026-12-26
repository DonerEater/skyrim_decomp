// Source exposure: mixed (the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h, CommonLibSSE-NG declarations and sibling source citations).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x804430 Function804430
// Adapted bodies: none here; BSPointerHandleSmartPointer stands in its merged header with its origin.
#include "FreeFunction_804430.h"

// Finds the first projectile handle at or after a_startIndex matching the query's form, shooter, and kind.
std::uint32_t Function804430(const HandleArray_804430& a_array, const Query_804430& a_query, std::uint32_t a_startIndex, const Equal_804430& a_equal)
{
    std::uint32_t found = static_cast<std::uint32_t>(-1);
    const std::uint32_t count = a_array.count;
    for (std::uint32_t i = a_startIndex; i < count && found == static_cast<std::uint32_t>(-1); ++i) {
        if (a_equal(a_array[i], a_query)) {
            found = i;
        }
    }
    return found;
}
