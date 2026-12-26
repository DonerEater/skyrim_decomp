// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x1244480
// 0x1244480 Function1244480
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_1244480.h"

#include <cmath>

// Computes target yaw and optional pitch angles from a target mode and position offset.
void Function1244480(
    const Target_1244480* a_target,
    const Vec3_1244480*   a_pos,
    const Vec3_1244480*   a_angles,
    float                 a_zOffset,
    Vec3_1244480*         a_outAngles)
{
    constexpr float kHalfPi = 1.57079637f;
    constexpr float kPi = 3.14159274f;

    const float initialYaw = a_angles->z;
    a_outAngles->Clear();
    a_outAngles->z = initialYaw;

    switch (a_target->mode00) {
    case 1:
        a_outAngles->z = a_target->heading10;
        break;
    case 2:
    case 3:
    {
        Vec3_1244480 delta;
        delta.x = a_target->pos04.x - a_pos->x;
        delta.y = a_target->pos04.y - a_pos->y;
        delta.z = a_target->pos04.z - (a_zOffset + a_pos->z);

        const float len = std::sqrt(delta.y * delta.y + delta.x * delta.x + delta.z * delta.z);
        if (len >= g_minLength_1244480) {
            a_outAngles->z = ComputeYaw_edbdc0(&delta);
            WrapAngle_55d520(&a_outAngles->z, -kPi, kPi);
            if (a_target->mode00 == 2) {
                const float ratio = delta.z / len;
                float       pitch;
                if (ratio > -1.0f) {
                    if (ratio < 1.0f) {
                        pitch = std::asin(ratio);
                    } else {
                        pitch = kHalfPi;
                    }
                } else {
                    pitch = -kHalfPi;
                }
                a_outAngles->x = -pitch;
                WrapAngle_55d520(&a_outAngles->x, -kPi, kPi);
            }
        }
        break;
    }
    default:
        break;
    }
}
