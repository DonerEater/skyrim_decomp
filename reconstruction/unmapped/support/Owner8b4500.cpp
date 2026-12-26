// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8b4500 Owner8b4500::Function8b4500
// CI hash: 0x8b4500 ?Function8b4500@Owner8b4500@@QEBA_NXZ
#include "Owner8b4500.h"

// Tells whether the count of its object is not zero.
bool Owner8b4500::Function8b4500() const
{
    return unk00->unk30 != 0;
}
