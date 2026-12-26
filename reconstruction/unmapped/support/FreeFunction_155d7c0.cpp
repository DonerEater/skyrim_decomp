// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x155d7c0 Function155d7c0
// CI hash: 0x155d7c0 ?Function155d7c0@@YAHXZ
#include "FreeFunction_155d7c0.h"

// Takes the lowest bit that is set out of the shared mask and gives its number.
// NOTE: original gives zero for an empty mask too, the same as for the lowest bit.
std::int32_t Function155d7c0()
{
    std::int32_t index = 0;
    if (g_bits20d8ff8) {
        std::uint32_t mask = 1;
        while (!(mask & g_bits20d8ff8)) {
            mask <<= 1;
            ++index;
        }
        g_bits20d8ff8 &= ~mask;
    }
    return index;
}
