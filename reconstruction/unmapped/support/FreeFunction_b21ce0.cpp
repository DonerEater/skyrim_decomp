// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
// Recipe reason: the magnitude is taken in single precision, without the detour through double that the precise recipe gives.
// Adapted bodies: none
// 0xb21ce0 Functionb21ce0
#include "FreeFunction_b21ce0.h"

#include <cmath>

// From 1 upwards the result is half of pi, from -1 downwards it is minus half of pi, and in between it is the arc sine.
float Functionb21ce0(float a_value)
{
    if (std::fabs(a_value) >= 1.0f) {
        return a_value > 0.0f ? kHalfPi : -kHalfPi;
    }
    return std::asin(a_value);
}
