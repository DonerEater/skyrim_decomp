// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named below, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_6_f2.cpp:182
// 0xf69760 NiTransformController::Update
// Adapted bodies: NiTransformController::Update and the NiQuatTransform helpers from f4_decomp; DontDoUpdate follows gamebryo/nianimation/BSNiAlphaPropertyTestRefController_157ca50.h
#include "NiTransformController_f69760.h"

#include <cmath>

// Works out the scaled time, asks the interpolator for a transform and gives the valid parts of it to the target.
void NiTransformController::Update(NiUpdateData& a_data)
{
    if (GetManagerControlled()) {
        scaledTime = g_invalidTime;
    } else if (DontDoUpdate(a_data.time) && (!interpolator || !interpolator->AlwaysUpdate())) {
        return;
    }

    if (interpolator && target) {
        NiQuatTransform transform;
        if (interpolator->Update1(scaledTime, target, transform)) {
            NiAVObject* const object = static_cast<NiAVObject*>(target);
            if (transform.IsTranslateValid()) {
                object->SetTranslate(transform.translate);
            }
            if (transform.IsRotateValid()) {
                object->SetRotate(transform.rotate);
            }
            if (transform.IsScaleValid()) {
                object->SetScale(std::fabs(transform.scale));
            }
        }
    }
}
