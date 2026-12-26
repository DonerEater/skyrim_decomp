// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd72b30 Functiond72b30
// Adapted bodies: none
#include "Unit_d72b30.h"

// Reports whether every decoded character in the string slice is whitespace.
bool Functiond72b30(const Unit_d72b30* a_slice)
{
    const char* cur = a_slice->data;
    const char* const end = cur + a_slice->length;
    if (cur != end) {
        do {
            const std::uint32_t ch = DecodeNextChar_d72b30(&cur);
            if (ch == 0 || !IsSpaceCodeUnit_d72b30(static_cast<std::uint16_t>(ch))) {
                return false;
            }
        } while (cur < end);
    }
    return true;
}
