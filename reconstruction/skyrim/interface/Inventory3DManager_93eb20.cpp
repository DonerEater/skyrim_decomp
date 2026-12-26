// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_d_f4.cpp:473
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_c_o2.cpp:129
// 0x93eb20 Inventory3DManager::UnloadModel
// Adapted bodies: Inventory3DManager::UnloadModel and the inline Inventory3DManager::GetBoundObj, from the two sibling bodies above, with the branches of the merged Inventory3DManager_93e6b0.cpp; the shared headers name theirs
#include "Inventory3DManager_93eb20.h"

// Takes a loaded item model off the menu scene and gives its node back for a later release.
void Inventory3DManager::UnloadModel(LoadedInventoryModel& a_loadedModel)
{
    TESBoundObject* object = GetBoundObj(a_loadedModel.itemBase);
    if (a_loadedModel.spModel) {
        BSFadeNode* fadeNode = a_loadedModel.spModel->AsFadeNode();
        if (fadeNode) {
            fadeNode->flags02Bit4 = 0;
        }
    }
    if (object) {
        const FormType type = a_loadedModel.itemBase->formType;
        if (type == FormType::Spell || type == FormType::Shout || type == FormType::MagicEffect) {
            object->UnClone3D(nullptr);
        } else if (type != FormType::Book) {
            tempRef->SetObjectReference(object);
            object->UnClone3D(tempRef);
        }
    }
    g_uiSceneManager3230a00->DetachChildFrom(a_loadedModel.spModel.get(), a_loadedModel.unk18);
    QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(a_loadedModel.spModel.get()));
    a_loadedModel.spModel = nullptr;
}
