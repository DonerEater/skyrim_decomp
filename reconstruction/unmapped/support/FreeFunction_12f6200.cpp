// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12f6200 Function12f6200
#include "FreeFunction_12f6200.h"

// Maps the primary or secondary context status code to a normalized result enum value.
std::int32_t Function12f6200()
{
    const std::int32_t primary = GetCodeA_12fc960(GetCtx_12fc810());
    if (primary != 0) {
        switch (primary) {
        case 1:
            return 0x0A;
        case 2:
            return 0x15;
        case 3:
            return 0x01;
        case 4:
            return 0x07;
        case 5:
            return 0x08;
        case 6:
            return 0x14;
        case 7:
            return 0x0D;
        case 8:
            return 0x11;
        case 9:
            return 0x13;
        case 10:
            return 0x0C;
        case 11:
            return 0x18;
        default:
            return 0x00;
        }
    }

    switch (GetCodeB_12fc9a0(GetCtx_12fc810())) {
    case 1:
        return 0x01;
    case 2:
        return 0x0D;
    case 3:
        return 0x08;
    case 4:
        return 0x0A;
    case 5:
        return 0x11;
    case 6:
        return 0x07;
    case 7:
        return 0x15;
    case 8:
        return 0x0C;
    default:
        return 0x01;
    }
}
