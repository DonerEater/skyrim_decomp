// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the siblings named below, with the layouts and order the pinned image listing shows.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: VATSCameraState::Update from the cited Fallout 4 sibling, without its collision part
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_6_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:436
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8ffac0 VATSCameraState::Update
#include "VATSCameraState_8ffac0.h"

// Puts the camera's node where the state says it is. guess: the camera may first move the position, to keep it out of walls.
void VATSCameraState::Update(BSTSmartPointer<TESCameraState>&)
{
    NiPoint3 translation(0.0f, 0.0f, 0.0f);
    GetTranslation(translation);
    NiQuaternion newRotation;
    GetRotation(newRotation);

    NiPointer<NiNode> cameraRoot;
    if (camera->GetNode(cameraRoot)) {
        NiMatrix3 newMatrix;
        newRotation.ToRotation(newMatrix);
        cameraRoot->local.rotate = newMatrix;
        static_cast<PlayerCamera*>(camera)->Function8fa5d0(translation, nullptr);
    }

    // NOTE: original; the node is used here even when the camera gave none
    cameraRoot->local.translate = translation;
    NiUpdateData update;
    cameraRoot->UpdateObjectUpwards(update);
}
