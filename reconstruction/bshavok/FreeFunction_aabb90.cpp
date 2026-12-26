// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xaabb90 Atan2Approx_aabb90
// Adapted bodies: none
#include "FreeFunction_aabb90.h"

#include <cmath>

// Approximates atan2(a_y, a_x) using a cubic polynomial in the first octant with quadrant reflection.
float Atan2Approx_aabb90(float a_y, float a_x)
{
    constexpr float kEpsilon = 1.192092896e-7f;
    constexpr float kCoeff3 = 0.093522817f;
    constexpr float kCoeff2 = 0.12107900f;
    constexpr float kHalfPi = 1.57079637f;
    constexpr float kPi = 3.14159274f;

    const float absY = std::fabs(a_y);
    const float absX = std::fabs(a_x);

    float angle;
    if (absY <= absX) {
        const float t = absY / (absX + kEpsilon);
        angle = t - (t * kCoeff2 * t) - (t * kCoeff3 * t * t);
    } else {
        const float t = absX / (absY + kEpsilon);
        angle = kHalfPi - (t - (t * kCoeff2 * t) - (t * kCoeff3 * t * t));
    }

    if (a_x < 0.0f) {
        angle = kPi - angle;
    }
    if (a_y < 0.0f) {
        angle = -angle;
    }
    return angle;
}
