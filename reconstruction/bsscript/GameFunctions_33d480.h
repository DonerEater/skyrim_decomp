// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::GetPathingTargetSpeedAngle: OBSERVED; the name the handler gives itself in the text it prints
// kRadiansToDegrees, kFullCircle, kPi, g_format1839230, g_format1839260, g_format1839288, g_format18392c8, g_format1839300, ClampedAcos, GetPitchAngle, ToPositiveDegrees, GetTargetSpeedAngle: GUESS(low)
#pragma once

#include "GameFunctions.h"
#include <cmath>

constexpr float kRadiansToDegrees = 57.2957764f;
constexpr float kFullCircle = 360.0f;
constexpr float kPi = 3.1415927f;

extern const char g_format1839230[];
extern const char g_format1839260[];
extern const char g_format1839288[];
extern const char g_format18392c8[];
extern const char g_format1839300[];

// Returns the arc cosine of a_value; values outside the open range from -1 to 1 give pi and zero.
inline float ClampedAcos(float a_value)
{
    if (a_value > -1.0f) {
        if (a_value < 1.0f) {
            return acosf(a_value);
        }
        return 0.0f;
    }
    return kPi;
}

// Returns the angle between a_vector and the horizontal plane in radians, negative when the vector points up.
inline float GetPitchAngle(const NiPoint3& a_vector)
{
    const float inverseLength = 1.0f / sqrtf(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
    float       angle = ClampedAcos(inverseLength * sqrtf(a_vector.x * a_vector.x + a_vector.y * a_vector.y));
    if (a_vector.z > 0.0f) {
        angle = -angle;
    }
    return angle;
}

// Converts an angle from radians to degrees in the range from 0 to 360.
inline float ToPositiveDegrees(float a_radians)
{
    float degrees = a_radians * kRadiansToDegrees;
    if (degrees > kFullCircle) {
        degrees = fmodf(degrees, kFullCircle);
    } else if (degrees < 0.0f) {
        degrees = fmodf(degrees, kFullCircle) + kFullCircle;
    }
    return degrees;
}

// Returns the angle about the axis in degrees, zero for the Y axis and, after a message, for any other letter.
inline float GetTargetSpeedAngle(AIProcess* a_process, std::int32_t a_axis)
{
    float angle;
    switch (a_axis) {
    case 'X':
        angle = GetPitchAngle(*a_process->Function703030());
        break;
    case 'Z':
        angle = a_process->Function703030()->GetPolarAngle();
        break;
    default:
        g_31dfb70->Function90f1b0(g_format1839230);
        // the message is all that sets this case apart from the next
    case 'Y':
        return 0.0f;
    }
    return ToPositiveDegrees(angle);
}
