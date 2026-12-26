// Source exposure: mixed (sibling sources; community headers; the image's run-time type information; the pinned image listing; the sources the included header names).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:153
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4240b0 BSFaceGenAnimationData::CalculateRotationQuaternion
// Adapted bodies: none written from it; BSFaceGenAnimationData::CalculateRotationQuaternion has the same logic as the cited sibling body (CC0-1.0)
#include "BSFaceGenAnimationData_4240b0.h"

#include <cfloat>

// Keeps a value between two limits.
inline float Clamp(float a_value, float a_min, float a_max)
{
    return a_value > a_min ? (a_value < a_max ? a_value : a_max) : a_min;
}

// Keeps an angle within a quarter turn to either side. An unset angle becomes no turn.
inline void LimitAngle(float& a_angle)
{
    constexpr float kUnsetAngle = FLT_MAX;
    constexpr float kQuarterTurn = 1.5707964f;
    if (a_angle == kUnsetAngle) {
        a_angle = 0.0f;
    } else {
        a_angle = Clamp(a_angle, -kQuarterTurn, kQuarterTurn);
    }
}

// Reads three face values as angles and gives them as one rotation. Returns whether it turns anything.
bool BSFaceGenAnimationData::CalculateRotationQuaternion(NiQuaternion& rotation) const
{
    // The places of the three angles in the list of face values.
    constexpr std::uint32_t kYAngleIndex = 14;
    constexpr std::uint32_t kZAngleIndex = 15;
    constexpr std::uint32_t kXAngleIndex = 16;

    float fX = unk100.GetQuantity(kXAngleIndex);
    float fZ = unk100.GetQuantity(kZAngleIndex);
    float fY = unk100.GetQuantity(kYAngleIndex);
    LimitAngle(fX);
    LimitAngle(fZ);
    LimitAngle(fY);
    rotation.SetRotationFromEulerXYZ(fX, fZ, fY);
    return g_identity20cf010 != rotation;
}
