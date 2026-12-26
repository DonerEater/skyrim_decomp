// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11a250 Owner11a250::Function11a250
// CI hash: 0x11a250 ?Function11a250@Owner11a250@@QEBA_NXZ
#include "Owner11a250.h"

// Tells whether its pointer leads back to itself.
bool Owner11a250::Function11a250() const
{
    return unk38 == this;
}
