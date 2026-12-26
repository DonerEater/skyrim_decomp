// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd4b6b0 Ownerd4b6b0::Functiond4b6b0
// CI hash: 0xd4b6b0 ?Functiond4b6b0@Ownerd4b6b0@@QEBA_NXZ
#include "Ownerd4b6b0.h"

// Tells whether the state of its part is one.
bool Ownerd4b6b0::Functiond4b6b0() const
{
    return unk28->unk48.load() == 1;
}
