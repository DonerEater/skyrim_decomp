// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function100f3a0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x100f3a0 Function100f3a0
// CI hash: 0x100f3a0 ?Function100f3a0@@YAXPEAUFormatDesc_100f3a0@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d10000_4_o2.cpp:1087
// Adapted bodies: Function100f3a0, from src/f4staging/f4blk_141d10000_4_o2.cpp (0x141d14d00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_100f3a0.h"

// Replaces the description's format by the one that fits the wanted colour space.
void Function100f3a0(FormatDesc_100f3a0* desc, bool srgb)
{
    int f = desc->fmt;
    if (srgb) {
        f = (int)Function1020580((std::uint32_t)f);
    } else {
        switch (f) {
        case 0x1d:
            f = 0x1c;
            break;
        case 0x48:
            f = 0x47;
            break;
        case 0x4b:
            f = 0x4a;
            break;
        case 0x4e:
            f = 0x4d;
            break;
        case 0x5b:
            f = 0x57;
            break;
        case 0x5d:
            f = 0x58;
            break;
        case 0x63:
            f = 0x62;
            break;
        default:
            break;
        }
    }
    desc->fmt = (std::uint8_t)f;
}
