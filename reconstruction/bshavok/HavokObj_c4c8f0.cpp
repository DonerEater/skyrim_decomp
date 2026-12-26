// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc4c8f0 HavokObj_c4c8f0::Functionc4c8f0
// Adapted bodies: none
#include "HavokObj_c4c8f0.h"

// Dispatches by index to one of six float helpers, returning zero when out of range.
float HavokObj_c4c8f0::Functionc4c8f0(std::int32_t a_index)
{
    switch (a_index) {
    case 4:
        return Dispatch4_c4c8f0();
    case 3:
        return Dispatch3_c4c8f0();
    case 0:
        return Dispatch0_c4c8f0();
    case 1:
        return Dispatch1_c4c8f0();
    case 2:
        return Dispatch2_c4c8f0();
    case 5:
        return Dispatch5_c4c8f0();
    default:
        return 0.0f;
    }
}
