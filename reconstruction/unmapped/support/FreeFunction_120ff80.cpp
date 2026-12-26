// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x120ff80 Function120ff80
// Adapted bodies: none.
#include "FreeFunction_120ff80.h"

#include <cfloat>
#include <cmath>

// Computes a clamped speed limit from a kinematic braking-distance quadratic and directional acceleration time.
float Function120ff80(
    float a_maxSpeed,
    float a_curSpeed,
    float a_maxAccel,
    float a_speed,
    float a_accel,
    float a_distance,
    float a_scale)
{
    const float targetSpeed = std::fabsf(a_scale) * a_speed;
    if (targetSpeed >= a_maxSpeed) {
        return a_maxSpeed;
    }

    float       result = 0.0f;
    float       time = 0.0f;
    const float decel = targetSpeed < FLT_MAX ? -a_accel : a_accel;

    if (std::fabsf(decel) >= g_minThreshold_120ff80) {
        const float disc = targetSpeed * targetSpeed - (decel + decel) * a_distance;
        if (disc >= 0.0f) {
            time = (targetSpeed - std::sqrtf(disc)) / decel;
            result = targetSpeed - time * decel;
        }
    }

    const float signedSpeed = a_scale > 0.0f ? a_speed : -a_speed;
    const float turnTime = std::fabsf(signedSpeed - a_curSpeed) / a_maxAccel;
    if (time < turnTime) {
        const float candidate = turnTime * a_accel + targetSpeed;
        a_maxSpeed = candidate < a_maxSpeed ? candidate : a_maxSpeed;
    }

    return result < a_maxSpeed ? result : a_maxSpeed;
}
