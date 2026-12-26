// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10e4320 Function10e4320
// CI hash: 0x10e4320 ?Function10e4320@@YA_K_K@Z
#include "FreeFunction_10e4320.h"

// Gives the last block of 1024 bytes that a size reaches.
std::uint64_t Function10e4320(std::uint64_t a_size)
{
    return (a_size - 1) >> 10;
}
