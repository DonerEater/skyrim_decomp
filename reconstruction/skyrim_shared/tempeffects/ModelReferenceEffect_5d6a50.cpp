// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d6a50 ModelReferenceEffect::Init
// CI hash: 0x5d6a50 ?Init@ModelReferenceEffect@@UEAA_NXZ
#include "ModelReferenceEffect_5d6a50.h"

// Starts to copy the art once the target has its 3D; for the player, notes whether the third-person model is visible.
bool ModelReferenceEffect::Init()
{
    bool result = false;
    ReferenceEffect::Init();
    const RefPtr17ebe0 reference(target);
    if (reference && reference->Get3D2()) {
        if (reference.get() == g_actor31df300) {
            if (reference->Is3rdPersonVisible()) {
                flags |= kThirdPerson;
            } else {
                flags &= ~kThirdPerson;
            }
        }
        if (artObject) {
            BGSArtObjectCloneTask::Create(cloneTask, artObject);
            if (cloneTask) {
                cloneTask->flags |= BGSArtObjectCloneTask::kFlag0;
            }
            CheckArtReady();
            result = true;
        }
    }
    return result;
}
