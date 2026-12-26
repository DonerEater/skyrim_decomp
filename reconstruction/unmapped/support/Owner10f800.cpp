// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10f800 Owner10f800::Function10f800
// CI hash: 0x10f800 ?Function10f800@Owner10f800@@QEBAPEAUEntry10f800@@I@Z
#include "Owner10f800.h"

// Gives the place of an entry.
Entry10f800* Owner10f800::Function10f800(std::uint32_t a_index) const
{
    return unk08 + a_index;
}
