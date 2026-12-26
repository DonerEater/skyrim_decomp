// Source exposure: mixed (sibling sources; community declarations; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f4530 BleedoutCameraState::UpdateTranslation
// Adapted bodies: BleedoutCameraState::UpdateTranslation from f4_decomp f4blk_141240000_2_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:112 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_2_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:112
#include "BleedoutCameraState_8f4530.h"

// Places the camera behind its target, at the zoom distance along the camera's rotation. Returns false when the
// position had to be changed.
bool BleedoutCameraState::UpdateTranslation(NiPoint3& a_translation, const NiMatrix3& a_rotation) const
{
    GetTargetPos(a_translation);
    if (a_translation == g_zeroPoint331c458) {
        return true;
    }
    a_translation += a_rotation * NiPoint3(0.0f, -zoom, 0.0f);
    return !static_cast<PlayerCamera*>(camera)->Function8fa5d0(a_translation, true);
}
