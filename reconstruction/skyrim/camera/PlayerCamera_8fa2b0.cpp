// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:152
// 0x8fa2b0 PlayerCamera::ApplyCameraShake
// Adapted bodies: PlayerCamera::ApplyCameraShake and NiQuaternion::operator* (momusdigital/f4_decomp, CC0-1.0)
#include "PlayerCamera_8fa2b0.h"

// Returns the given camera rotation with the current camera shake added, scaled by the strength of the shake.
NiQuaternion PlayerCamera::ApplyCameraShake(const NiQuaternion& a_rotation)
{
    NiMatrix3    shakeMatrix;
    float        xAngle;
    float        yAngle;
    float        zAngle;
    NiQuaternion rotation = g_unk20cf010;

    const float strength = GetCameraShake(g_updateTime219e5f0, shakeMatrix);
    if (strength > 0.0f) {
        shakeMatrix.ToEulerAnglesXYZ(xAngle, yAngle, zAngle);
        rotation.FromEulerAnglesXYZ(xAngle * strength, yAngle * strength, zAngle * strength);
    }

    rotation = a_rotation * rotation;
    return rotation;
}
