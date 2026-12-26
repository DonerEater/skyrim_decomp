// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x6c4880 Owner6c4880::Function6c4880
// CI hash: 0x6c4880 ?Function6c4880@Owner6c4880@@QEBA_NI@Z
#include "Owner6c4880.h"

// Tells whether its part has one of the flags.
bool Owner6c4880::Function6c4880(std::uint32_t a_flags) const
{
    if (unkF8 && unkF8->Has(a_flags)) {
        return true;
    }
    return false;
}
