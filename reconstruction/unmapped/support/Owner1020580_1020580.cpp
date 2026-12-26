// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1020580 Owner1020580::Map1020580
// Adapted bodies: none.
// CI hash: 0x1020580 ?Map1020580@Owner1020580@@SAHH@Z
#include "Owner1020580_1020580.h"

// Replaces seven input values by a paired one (0x1C by 0x1D, 0x47 by 0x48, 0x4A by 0x4B, 0x4D by 0x4E, 0x57 by
// 0x5B, 0x58 by 0x5D, 0x62 by 0x63) and returns every other input unchanged.
std::int32_t Owner1020580::Map1020580(std::int32_t a_value)
{
    switch (a_value) {
    case 0x1C:
        return 0x1D;
    case 0x47:
        return 0x48;
    case 0x4A:
        return 0x4B;
    case 0x4D:
        return 0x4E;
    case 0x57:
        return 0x5B;
    case 0x58:
        return 0x5D;
    case 0x62:
        return 0x63;
    default:
        return a_value;
    }
}
