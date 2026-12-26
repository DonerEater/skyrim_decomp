// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12eed0 Owner12eed0::Function12eed0
// CI hash: 0x12eed0 ?Function12eed0@Owner12eed0@@QEBAAEAI_K@Z
#include "Owner12eed0.h"

// Gives the value at a place.
std::uint32_t& Owner12eed0::Function12eed0(std::uint64_t a_index) const
{
    return unk00[a_index];
}
