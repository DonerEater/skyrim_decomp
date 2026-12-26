// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x1545580 Function1545580
// CI hash: 0x1545580 ?Function1545580@@YAMM@Z
#include "FreeFunction_1545580.h"

#include <cmath>

// Gives a weight that falls from one at zero to nothing at a distance of one.
float Function1545580(float a_value)
{
    const float half = a_value * 0.5F;
    if (half >= -0.5F && half <= 0.5F) {
        return 1.0F - std::fabs(half) * 2.0F;
    }
    return 0.0F;
}
