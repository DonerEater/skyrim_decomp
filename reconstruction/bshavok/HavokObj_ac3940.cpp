// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac3940 HavokObj_ac3940::Functionac3940
// Adapted bodies: none
#include "HavokObj_ac3940.h"

// Returns the byte size or alignment for a primitive reflection type code, or zero if unknown.
std::int32_t HavokObj_ac3940::Functionac3940(std::int32_t a_type)
{
    switch (a_type) {
    case 4:
    case 8:
    case 14:
        return 1;
    case 5:
    case 9:
        return 2;
    case 6:
    case 10:
    case 12:
        return 4;
    case 1:
    case 2:
    case 7:
    case 11:
    case 13:
        return 8;
    default:
        return 0;
    }
}
