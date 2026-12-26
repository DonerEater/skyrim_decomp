// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12ed30 Owner12ed30::Function12ed30
// CI hash: 0x12ed30 ?Function12ed30@Owner12ed30@@QEBAPEA_KXZ
#include "Owner12ed30.h"

// Gives the place before the one its pointer leads to.
// guess: the pointer is the end of a list, so this is the last value.
std::uint64_t* Owner12ed30::Function12ed30() const
{
    return unk08 - 1;
}
