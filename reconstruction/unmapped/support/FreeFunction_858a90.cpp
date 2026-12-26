// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x858a90 Function858a90
#include "FreeFunction_858a90.h"

#include <cmath>

// Checks whether the offset from a_from to a_to lies within both the extent radius and scaled angular cone.
bool Function858a90(const Cone_858a90* a_self, const Vec3_858a90& a_from, const Vec3_858a90& a_to,
                    float a_scale)
{
    const float dx = a_to.x - a_from.x;
    const float dy = a_to.y - a_from.y;
    const float dz = a_to.z - a_from.z;

    const float distSq = dx * dx + dy * dy + dz * dz;
    const float limitSq = a_self->extent.x * a_self->extent.x +
                          a_self->extent.y * a_self->extent.y +
                          a_self->extent.z * a_self->extent.z;
    if (distSq <= limitSq) {
        Vec3_858a90 offset{ dx, dy, dz };
        bool        inCone = false;
        float       delta = a_self->heading - ComputeHeading_edbdc0(&offset);
        if (delta != 0.0f) {
            if (delta < 0.0f) {
                if (delta <= -3.1415927f) {
                    delta += 6.2831855f;
                }
            } else if (delta > g_pi_858a90) {
                delta = 6.2831855f - delta;
            }
        }
        if (a_self->width * 0.5f * a_scale > std::fabs(delta)) {
            inCone = true;
        }
        return inCone;
    }
    return false;
}
