// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9ba440 Function9ba440
// CI hash: 0x9ba440 ?Function9ba440@@YA_KGI@Z
#include "FreeFunction_9ba440.h"

// Packs the two values into one number.
std::uint64_t Function9ba440(std::uint16_t a_high, std::uint32_t a_low)
{
    return (static_cast<std::uint64_t>(a_high) << 32) | a_low;
}
