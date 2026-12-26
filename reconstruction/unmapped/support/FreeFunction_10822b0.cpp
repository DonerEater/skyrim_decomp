// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10822b0 Function10822b0
// Adapted bodies: none
#include "FreeFunction_10822b0.h"

// Adjusts each component of a_vec against the corresponding extent of a_bounds when the shifted sign agrees.
void Function10822b0(const Bounds_10822b0* a_bounds, Vec3_10822b0* a_vec)
{
    float* const coords = &a_vec->x;
    for (int i = 0; i < 3; ++i) {
        float       v = coords[i];
        const float d = a_bounds->maxC730[i] - a_bounds->minC710[i];
        float       s = static_cast<float>(!(v >= 0.0f) ? -1 : 1);
        v += d * s;
        s *= v;
        if (s > 0.0f) {
            coords[i] -= v;
        }
    }
}
