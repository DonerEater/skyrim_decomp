// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x135a30 Owner135a30::Function135a30
// CI hash: 0x135a30 ?Function135a30@Owner135a30@@QEBAAEAI_K@Z
#include "Owner135a30.h"

// Gives the value at a place.
std::uint32_t& Owner135a30::Function135a30(std::uint64_t a_index) const
{
    return unk00[a_index];
}
