// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x41fba0 Function41fba0
// CI hash: 0x41fba0 ?Function41fba0@@YAMM@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_41fba0.h"

// Keeps the value between the low and the high limit and maps it to a factor: 1 at the low limit, falling with a slope
// that is worked out on the first call.
float Function41fba0(float a_value)
{
    static float slope = (1.0f - g_floor20a7460) / (g_high20a73e8 - g_low20a7400);
    float low = g_low20a7400;
    float clamped = g_high20a73e8 < a_value ? g_high20a73e8 : a_value;
    clamped = clamped > low ? clamped : low;
    return (low - clamped) * slope + 1.0f;
}
