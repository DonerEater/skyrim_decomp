// Source exposure: binary-analysis (the pinned image listing; the merged twin FreeFunction_ecfae0).
// Code origin: adapted from the merged twin 0xecfae0 and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x11c4350 SortedFloats11c4350::Find
// CI hash: 0x11c4350 ?Find@SortedFloats11c4350@@QEBAIAEBMPEBXAEA_N@Z
// Adapted bodies: the compared body, from its twin 0xecfae0 (reconstruction/unmapped/support/FreeFunction_ecfae0.cpp, CC0-1.0)
#include "SortedFloats11c4350_11c4350.h"

// Halves the range until the value is met or the range is empty.
std::uint32_t SortedFloats11c4350::Find(const float& a_value, const void* a_unused, bool& a_found) const
{
    std::uint32_t position = kNotFound;
    a_found = false;
    const std::uint32_t size = count;
    std::int32_t low = 0;
    if (size == 0) {
        position = 0;
    } else {
        std::int32_t high = static_cast<std::int32_t>(size - 1);
        while (low <= high && position == kNotFound) {
            const std::uint32_t middle = static_cast<std::uint32_t>(low + ((high - low) >> 1));
            const float value = a_value;
            const float entry = values[middle];
            int order = 0;
            if (value > entry) {
                order = 1;
            } else if (value < entry) {
                order = -1;
            }
            if (order < 0) {
                high = static_cast<std::int32_t>(middle) - 1;
            } else if (order == 0) {
                position = middle;
                a_found = true;
            } else {
                low = static_cast<std::int32_t>(middle + 1);
            }
        }
        if (position == kNotFound) {
            position = static_cast<std::uint32_t>(low);
        }
    }
    return position;
}
