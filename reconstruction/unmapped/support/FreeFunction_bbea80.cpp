// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; twin of 0xaf0820 (FreeFunction_af0820.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// Adapted bodies: none.
// 0xbbea80 Functionbbea80
#include "FreeFunction_bbea80.h"

// Scales the product of the two inputs by 30.0 and clamps the result to [0.0, 1.0].
float Functionbbea80(float a_value, float a_scale)
{
    const float scaled = a_value * a_scale * 30.0f;
    if (scaled < 0.0f) {
        return 0.0f;
    }
    return scaled < 1.0f ? scaled : 1.0f;
}
