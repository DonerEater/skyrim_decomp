// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1533d80 Function1533d80
#include "FreeFunction_1533d80.h"

#include <cmath>

// Transforms the negated input direction, computes the clamped cosine of the angle in degrees,
// applies the resulting parameters to the owner, and finalizes the target if present.
bool Function1533d80(Owner1533d80* a_self, void* a_transform, const Input1533d80* a_input, float a_angleDeg)
{
    AllocContextScope1533d80 scope(0x26);
    bool result = false;
    if (g_enabled1533d80) {
        const Vec3_1533d80 negDir = -a_input->dir;
        Vec3_1533d80 outDir;
        TransformDir1533d80(&negDir, a_transform, &outDir);
        float cosAngle = std::cos(a_angleDeg * 0.017453292f);
        if (std::fabs(cosAngle) <= 0.01f) {
            cosAngle = 0.0f;
        }
        Params1533d80 params(outDir, cosAngle, &result);
        a_self->ApplyParams(&params);
        if (void* const target = a_self->GetTarget()) {
            a_self->FinishUpdate(target);
        }
    }
    return result;
}
