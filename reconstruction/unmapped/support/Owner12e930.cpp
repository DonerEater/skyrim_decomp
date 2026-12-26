// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12e930 Owner12e930::Function12e930
// CI hash: 0x12e930 ?Function12e930@Owner12e930@@QEBA_JAEBV1@@Z
#include "Owner12e930.h"

// Gives the distance from another pointer.
std::int64_t Owner12e930::Function12e930(const Owner12e930& a_other) const
{
    return unk00 - a_other.unk00;
}
