// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec4de0 Functionec4de0
// Adapted bodies: none
#include "FreeFunction_ec4de0.h"

// Maps a system error code to an internal resource error code.
std::uint32_t Functionec4de0(std::uint32_t code)
{
    switch (code) {
    case 0u:
    case 109u:
        return 0u;
    case 2u:
        return 2u;
    case 3u:
        return 4u;
    case 19u:
        return 5u;
    case 183u:
        return 3u;
    default:
        return 7u;
    }
}
