// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1071780 Obj1071780::AdjustDistance
// Adapted bodies: none
#include "Obj1071780.h"

// Blends the distance with the one that is shorter by the offset.
float Obj1071780::AdjustDistance(float a_distance) const
{
    if (mode == kAdjusted) {
        return (a_distance - offset * kUnitsPerMeter) * g_blend20d1e00 + (1.0f - g_blend20d1e00) * a_distance;
    }
    return a_distance;
}
