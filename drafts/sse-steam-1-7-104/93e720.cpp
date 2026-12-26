// Near miss: 47.72% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling files cited for resemblance only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93e720 Inventory3DManager::InitializeDisplayObject
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount and NiPointer::NiPointer as similar to the momusdigital/f3_decomp@f5bac1b5 file cited in the Sibling source lines (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/93e720/Inventory3DManager_93e720.h"

// Prepares a freshly built item model for the inventory view: marks a fade node, drops a weapon's
// scabbard, turns it by its inventory marker, fits it to the view, attaches it to the menu scene and
// records it, dropping the oldest model when seven are already loaded.
void Inventory3DManager::InitializeDisplayObject(TESBoundObject* item, TESBoundObject* model, const NiPointer<NiAVObject>& root)
{
    if (!root) {
        return;
    }
    if (BSFadeNode* fadeNode = root->AsFadeNode()) {
        fadeNode->flags02 |= 0x10;
    }
    if (item->formType == FormType::Weapon) {
        static_cast<BSFadeNode*>(root->AsNode())->FindScabbardNode();
    }

    NiUpdateData updateData;
    updateData.time = 0.0f;
    updateData.flags = 0;
    root->UpdateObjectUpwards(updateData);

    if (const auto* marker = static_cast<const BSInvMarker*>(root->GetExtraData(g_invMarkerName332fe68))) {
        NiMatrix3 rotation;
        rotation.SetEulerAngles(marker->angleX * g_milliradian1b5bdc4, marker->angleY * g_milliradian1b5bdc4,
                                marker->angleZ * g_milliradian1b5bdc4);
        root->local.rotate = rotation;
    } else {
        root->local.rotate = g_identityMatrix20ced98;
    }
    NiAVObject::SetMotionType(root.get(), static_cast<MotionType>(4), true, false, true);

    const float radius = root->worldBound.radius;
    FitDisplayModel(root, radius);
    g_uiSceneManager3230a00->AttachChild(root.get(), unk34);

    if (loadedModels.count.size == kMaxLoadedModels) {
        DetachLoadedModel(loadedModels.front());
        loadedModels.erase(loadedModels.begin());
    }
    loadedModels.EmplaceBack(item, model, root, unk34, radius);
}
