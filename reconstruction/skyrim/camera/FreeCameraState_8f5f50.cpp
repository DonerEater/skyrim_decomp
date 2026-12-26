// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f5f50 FreeCameraState::Update
// Adapted bodies: none
#include "FreeCameraState_8f5f50.h"

void FreeCameraState::Update(BSTSmartPointer<TESCameraState>&)
{
    NiPoint3 translation;
    NiQuaternion rotation;
    Function8f62c0();
    GetRotation(rotation);
    GetTranslation(translation);

    NiPointer<NiNode> node{ nullptr };
    if (camera->GetNode(node)) {
        NiMatrix3 matrix;
        rotation.ToRotation(matrix);
        node._ptr->local.rotate = matrix;
        auto& localTranslation = node._ptr->local.translate;
        localTranslation.x = translation.x;
        localTranslation.y = translation.y;
        localTranslation.z = translation.z;
        NiUpdateData updateData{};
        node._ptr->Functionee0930(updateData);
    }
}
