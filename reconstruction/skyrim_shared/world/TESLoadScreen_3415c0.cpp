// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3415c0 TESLoadScreen::sub_1402E5170
// Adapted bodies: none
#include "TESLoadScreen_3415c0.h"

// Writes loadNIFData rotation constraints converted from degrees to radians, or zero if unset.
void TESLoadScreen::sub_1402E5170(Vec3_3415c0* a_out)
{
    if (loadNIFData) {
        constexpr float kDegToRad = 0.017453292519943295f;
        a_out->x = static_cast<float>(loadNIFData->rotationConstraints[0]);
        a_out->y = static_cast<float>(loadNIFData->rotationConstraints[1]);
        a_out->z = static_cast<float>(loadNIFData->rotationConstraints[2]);
        a_out->x *= kDegToRad;
        a_out->y *= kDegToRad;
        a_out->z *= kDegToRad;
    } else {
        a_out->x = kZeroVec3415c0.x;
        a_out->y = kZeroVec3415c0.y;
        a_out->z = kZeroVec3415c0.z;
    }
}
