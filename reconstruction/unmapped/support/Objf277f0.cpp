// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf277f0 Objf277f0::Functionf277f0
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparison takes no care of numbers that cannot be ordered (NaN), which only the fast floating-point recipe allows for this source; the merged bounding volume unit NiCapsuleBV_f39b40 uses the same recipe.
#include "Objf277f0.h"

// Hands back the smaller and the larger of two numbers.
void Objf277f0::Functionf277f0(float a_first, float a_second, float& a_low, float& a_high) const
{
    if (a_first > a_second) {
        a_low = a_second;
        a_high = a_first;
    } else {
        a_low = a_first;
        a_high = a_second;
    }
}
