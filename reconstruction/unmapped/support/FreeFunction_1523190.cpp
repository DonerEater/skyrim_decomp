// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1523190 Function1523190
// Adapted bodies: none
#include "FreeFunction_1523190.h"

// Maps a code value to a small category index and sets bit 16 when g_flag_1523190 is true.
std::uint32_t Function1523190(std::uint32_t code)
{
    std::uint32_t result = 0;
    switch (code) {
    case 0x03u:
    case 0x5C000030u:
        result = 1;
        break;
    case 0x04u:
    case 0x5C000031u:
        result = 0;
        break;
    case 0x05u:
    case 0x5C000032u:
        result = 2;
        break;
    case 0x06u:
    case 0x5C000033u:
        result = 3;
        break;
    case 0x13u:
    case 0x5C000040u:
        result = 5;
        break;
    case 0x14u:
    case 0x5C000041u:
        result = 6;
        break;
    case 0x5C00005Cu:
        result = 8;
        break;
    default:
        break;
    }

    if (g_flag_1523190) {
        result |= 0x10000u;
    }
    return result;
}
