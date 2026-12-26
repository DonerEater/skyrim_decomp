// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10e4330 Function10e4330
// CI hash: 0x10e4330 ?Function10e4330@@YAI_K@Z
#include "FreeFunction_10e4330.h"

#include <intrin.h>

// guess: gives the size class: the highest bit of the size in whole kilobytes.
std::uint32_t Function10e4330(std::uint64_t a_size)
{
    unsigned long index = 0;
    // finds the highest set bit
    _BitScanReverse(&index, static_cast<unsigned long>((a_size + 1023) >> 10));
    return index;
}
