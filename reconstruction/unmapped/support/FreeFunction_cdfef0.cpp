// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xcdfef0 Functioncdfef0
// CI hash: 0xcdfef0 ?Functioncdfef0@@YAI_K@Z
#include "FreeFunction_cdfef0.h"

// Gives the group of a size; each group is eight bytes wide.
std::uint32_t Functioncdfef0(std::uint64_t a_size)
{
    return static_cast<std::uint32_t>((a_size + 7) >> 3) - 1;
}
