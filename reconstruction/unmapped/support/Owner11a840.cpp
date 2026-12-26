// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11a840 Owner11a840::Function11a840
// CI hash: 0x11a840 ?Function11a840@Owner11a840@@QEBAPEA_KI@Z
#include "Owner11a840.h"

// Gives the place of a value.
std::uint64_t* Owner11a840::Function11a840(std::uint32_t a_index) const
{
    return unk08 + a_index;
}
