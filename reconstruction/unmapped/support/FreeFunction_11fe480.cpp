// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// SPDX-License-Identifier: CC0-1.0
// 0x11fe480 Function11fe480
// Adapted bodies: none
#include "FreeFunction_11fe480.h"

#include <cmath>

// guess: Scales a float by 1/16, rounds according to mode flags, and clamps the unsigned result to 15.
std::uint32_t Function11fe480(float a_value, bool a_useFloor, bool a_roundNearest)
{
    float scaled = a_value * 0.0625f;
    float rounded;
    if (a_roundNearest) {
        float fl = std::floor(scaled);
        if (scaled - fl < 0.25f) {
            rounded = fl;
        } else {
            rounded = std::ceil(scaled);
        }
    } else if (a_useFloor) {
        rounded = std::floor(scaled);
    } else {
        rounded = std::ceil(scaled);
    }
    std::uint32_t result = static_cast<std::uint32_t>(rounded);
    if (result > 15u) {
        result = 15u;
    }
    return result;
}
