// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 siblings named below, with the layouts and order the pinned image listing shows.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TweenMenuCameraState::Update and TweenMenuCameraState::UpdateInterpolation from the cited CC0 siblings
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_5_f5.cpp:187
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_6_f2.cpp:55
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8ff3a0 TweenMenuCameraState::Update
#include "TweenMenuCameraState_8ff3a0.h"

// Moves the tween one step on, puts the result into the camera, and ends the tween menu's camera when the closing zoom is done.
void TweenMenuCameraState::Update(BSTSmartPointer<TESCameraState>&)
{
    UpdateInterpolation();
    static_cast<PlayerCamera*>(camera)->worldFOV = initialFOV + currentAddedFOV;

    NiQuaternion newRotation;
    GetRotation(newRotation);

    NiPointer<NiNode> cameraRoot;
    if (camera->GetNode(cameraRoot)) {
        NiMatrix3 newMatrix;
        newRotation.ToRotation(newMatrix);
        cameraRoot->local.rotate = newMatrix;
        NiUpdateData update;
        cameraRoot->UpdateObjectUpwards(update);
    }

    if (endingState && currentAddedFOV == targetAddedFOV) {
        endingState = false;
        static_cast<PlayerCamera*>(camera)->StopTweenMenuMode();
    }
}
