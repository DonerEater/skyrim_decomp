// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; the Fallout 3 sibling through the quaternion conversion; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the update follows FurnitureCameraState::Update of reconstruction/skyrim/camera/FurnitureCameraState_8f66f0.cpp; the quaternion conversion adapts NiQuaternion::ToRotation of reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f7700 IronSightsState::Update
// CI hash: 0x8f7700 ?Update@IronSightsState@@UEAAXAEAV?$BSTSmartPointer@VTESCameraState@@@@@Z
// translation, rotation, matrix, node, localTranslation, update, object, remaining (local names): GUESS(low)
// Adapted bodies: ToRotation8f7700 from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760 (CC0-1.0), seen in the repository unit NiQuaternion_2fbdf0; NiPointer::~NiPointer and Update from reconstruction/skyrim/camera/FurnitureCameraState_8f66f0.cpp.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_f4.cpp:173 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "IronSightsState_8f7700.h"

#include <intrin.h>

// Drops the reference and deletes the object when it was the last one.
template <class T>
inline NiPointer<T>::~NiPointer()
{
    if (auto* object = pointer) {
        // Atomically drop the owned reference and delete the object if it was the last.
        const long remaining = _InterlockedDecrement(&object->_refCount);
        if (remaining == 0) {
            object->DeleteThis();
        }
    }
}

// Takes this state's translation and rotation, and when the camera has a node, writes them as the
// node's local transform and updates the node.
void IronSightsState::Update(BSTSmartPointer<TESCameraState>&)
{
    NiPoint3 translation;
    NiQuaternion rotation;
    GetTranslation(translation);
    GetRotation(rotation);

    NiPointer<NiNode> node{ nullptr };
    if (camera->GetNode(node)) {
        NiMatrix3 matrix;
        ToRotation8f7700(rotation, matrix);
        node.pointer->local.rotate = matrix;
        auto& localTranslation = node.pointer->local.translate;
        localTranslation.x = translation.x;
        localTranslation.y = translation.y;
        localTranslation.z = translation.z;
        NiUpdateData update{};
        node.pointer->UpdateObjectUpwards(update);
    }
}
