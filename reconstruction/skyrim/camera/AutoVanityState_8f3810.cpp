// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling named below, with the layouts, order and settings the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoVanityState::Update from the cited CC0 sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_1_f5_mnipoint3copy.cpp:242
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f3810 AutoVanityState::Update
#include "AutoVanityState_8f3810.h"

#include <cmath>

// Puts the camera's node where the orbit now is, then turns the orbit one step further and keeps the angle within a full turn.
void AutoVanityState::Update(BSTSmartPointer<TESCameraState>&)
{
    constexpr float kFullTurn = 6.2831855f;

    NiPoint3     newPosition(0.0f, 0.0f, 0.0f);
    NiQuaternion newRotation;
    GetRotation(newRotation);
    NiMatrix3 newMatrix;
    newRotation.ToRotation(newMatrix);
    GetTranslation(newPosition, newMatrix);

    NiPointer<NiNode> cameraRoot;
    if (camera->GetNode(cameraRoot)) {
        cameraRoot->local.rotate = newMatrix;
        cameraRoot->local.translate = newPosition;
        NiUpdateData update;
        cameraRoot->UpdateObjectUpwards(update);
    }

    autoVanityRot -= g_setting20ba018.data.f;
    if (autoVanityRot > kFullTurn) {
        autoVanityRot = std::fmod(autoVanityRot, kFullTurn);
    } else if (autoVanityRot < 0.0f) {
        autoVanityRot = std::fmod(autoVanityRot, kFullTurn) + kFullTurn;
    }
}
