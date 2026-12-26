// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc40b40 BuildPath_c40b40
// Adapted bodies: none
#include "FixedString_c40b40.h"

// Clears a_out to an empty string and appends the optional owner prefix plus a_name.
void BuildPath_c40b40(const Owner_c40b40* a_owner, const TaggedStr_c40b40& a_name, FixedString_c40b40& a_out)
{
    const std::uint16_t needed = 1;
    std::uint16_t capacity;
    char* bufPtr;
    if (needed > a_out.cap) {
        a_out.data = a_out.buf;
        bufPtr = a_out.buf;
        capacity = 0x104;
        a_out.cap = capacity;
    } else {
        capacity = a_out.cap;
        bufPtr = a_out.data;
    }

    if (bufPtr) {
        if (capacity >= needed) {
            if (bufPtr != g_emptyStr_c40b40) {
                StrCopy_c40b40(bufPtr, capacity, g_emptyStr_c40b40, 0);
            }
            a_out.data[0] = 0;
        }
        a_out.len = 0;
    }

    if (a_owner) {
        a_out.Append(a_owner->name38.Get());
        a_out.Append(g_slashStr_c40b40);
    }
    a_out.Append(a_name.Get());
}
