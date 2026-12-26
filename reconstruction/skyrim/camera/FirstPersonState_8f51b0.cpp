// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f51b0 FirstPersonState::GetRotation
// Adapted bodies: none
#include "FirstPersonState_8f51b0.h"

void FirstPersonState::GetRotation(NiQuaternion& a_rotation)
{
    if (firstPersonCameraObj) {
        const std::uint32_t handle = g_player3230778->handle1F0;
        const std::uint32_t index = handle & 0xFFFFFu;
        const HandleEntry& entry = g_handleTable[index];
        const bool valid =
            ((entry.flags >> 26) & 1u) != 0 &&
            (entry.flags & 0x3F00000u) == (handle & 0x3F00000u) &&
            (entry.ptr->GetRefCount() >> 11) == index;

        float angleA;
        float angleB;
        float angleC;
        if (valid && unk8B) {
            firstPersonCameraObj->world.rotate.Functioneddc30(angleB, angleC, angleA);
            angleB += g_player3230778->GetRotationX();
            angleA += unk68;
            a_rotation.FromEulerAnglesXYZ(angleB, angleC, angleA);
        } else {
            NiMatrix3 matrix;
            firstPersonCameraObj->world.rotate.ToEulerAngles(angleA, angleB, angleC);
            angleB += g_player3230778->GetRotationX();
            angleA += unk68;
            matrix.FromEulerAnglesZXY(angleA, angleB, angleC);
            a_rotation.FromRotation(matrix);
        }
    } else {
        a_rotation = g_defaultQuat20cf010;
    }
}
