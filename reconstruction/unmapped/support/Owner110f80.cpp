// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x110f80 Owner110f80::Function110f80
// CI hash: 0x110f80 ?Function110f80@Owner110f80@@QEBA_NXZ
#include "Owner110f80.h"

// Tells whether its pointer leads back to itself.
bool Owner110f80::Function110f80() const
{
    return unk38 == this;
}
