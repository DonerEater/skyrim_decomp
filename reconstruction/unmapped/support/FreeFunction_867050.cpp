// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x867050
// 0x867050 Function867050
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_867050.h"

#include <cmath>

// Computes wrapped pitch and yaw angles pointing from one 3D position to another.
Vec3_867050 Function867050(const Vec3_867050* a_from, const Vec3_867050* a_to)
{
    constexpr float kHalfPi = 1.57079637f;
    constexpr float kPi = 3.14159274f;
    constexpr float kTwoPi = 6.28318548f;

    const float dz = a_to->z - a_from->z;
    const float dx = a_to->x - a_from->x;
    const float dy = a_to->y - a_from->y;

    float       len = std::sqrt(dy * dy + dx * dx + dz * dz);
    Vec3_867050 dir;
    if (len > g_minLength_867050) {
        const float invLen = 1.0f / len;
        dir.x = invLen * dx;
        dir.y = invLen * dy;
        dir.z = invLen * dz;
    } else {
        len = 0.0f;
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 0.0f;
    }

    const float ratio = dz / len;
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

    pitch = -pitch;
    if (pitch <= -kPi) {
        pitch += kTwoPi;
    } else if (pitch > kPi) {
        pitch += -kTwoPi;
    }

    float yaw = ComputeYaw_edbe70(&dir);
    if (yaw <= -kPi) {
        yaw += kTwoPi;
    } else if (yaw > kPi) {
        yaw += -kTwoPi;
    }

    Vec3_867050 out;
    out.x = pitch;
    out.z = yaw;
    out.y = 0.0f;
    return out;
}
