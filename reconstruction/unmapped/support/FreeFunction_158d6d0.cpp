// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x158d6d0 Function158d6d0
// Adapted bodies: none.
#include "FreeFunction_158d6d0.h"

// Returns 1 for values 0 through 12 and 0 for values 13 through 17 (guess: distinct enum values) and default.
std::uint32_t Function158d6d0(std::uint32_t a_value)
{
    switch (a_value)
    {
    case 0:
        return 1;
    case 1:
        return 1;
    case 2:
        return 1;
    case 3:
        return 1;
    case 4:
        return 1;
    case 5:
        return 1;
    case 6:
        return 1;
    case 7:
        return 1;
    case 8:
        return 1;
    case 9:
        return 1;
    case 10:
        return 1;
    case 11:
        return 1;
    case 12:
        return 1;
    case 13:
        return 0;
    case 14:
        return 0;
    case 15:
        return 0;
    case 16:
        return 0;
    case 17:
        return 0;
    default:
        return 0;
    }
}
