// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x8115b0 Owner8115b0::Function8115b0
// CI hash: 0x8115b0 ?Function8115b0@Owner8115b0@@QEBA_NMM@Z
#include "Owner8115b0.h"

// Tells whether the span of the size around the centre lies within the limits.
bool Owner8115b0::Function8115b0(float a_center, float a_size) const
{
    const float half = a_size * 0.5F;
    return a_center - half >= unk08 && a_center + half <= unk0C;
}
