// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa45bc0 Functiona45bc0
// Adapted bodies: none
#include "FreeFunction_a45bc0.h"

#include <cmath>

// Computes the signed heading angle in degrees from a_self to a_target in [-180, 180].
float Functiona45bc0(Logger_a45bc0* a_log, std::uint32_t a_stackId, const Actor_a45bc0* a_self, const Actor_a45bc0* a_target)
{
    if (a_target) {
        const Vec3_a45bc0 diff{
            a_target->posX54 - a_self->posX54,
            a_target->posY58 - a_self->posY58,
            a_target->posZ5C - a_self->posZ5C
        };
        const float angle = (CalcHeading_a45bc0(&diff) - a_self->rotZ50) * 57.2957763671875f;
        if (angle > 180.0f) {
            return std::fmodf(angle - (-180.0f), 360.0f) - 180.0f;
        }
        if (angle >= -180.0f) {
            return angle;
        }
        return std::fmodf(angle - (-180.0f), 360.0f) + 180.0f;
    }

    a_log->Log(g_errMsg_a45bc0, a_stackId, 2);
    return 0.0f;
}
