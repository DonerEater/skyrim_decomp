// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1574750 Function1574750
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_1574750.h"

// Evaluates a_curve at arc-length distance a_dist into a_out, returning endpoint positions directly at t == 0 or t == 1.
void Function1574750(Curve_1574750* a_curve, float a_dist, Vec3_1574750* a_out)
{
    float t = 1.0f;
    for (std::uint32_t i = 0; i < a_curve->sampleCount; ++i) {
        if (a_dist < a_curve->samples[i].distance) {
            float prevDist = a_curve->samples[i - 1].distance;
            float frac = (a_dist - prevDist) / (a_curve->samples[i].distance - prevDist);
            t = (static_cast<float>(i - 1) + frac) / static_cast<float>(a_curve->sampleCount - 1);
            break;
        }
    }

    if (t == 0.0f && a_curve->pointCount > 0) {
        *a_out = a_curve->points[0];
    } else if (t == 1.0f && a_curve->pointCount > 0) {
        *a_out = a_curve->points[a_curve->pointCount - 1];
    } else {
        *a_out = a_curve->Eval_1574590(t);
    }
}
