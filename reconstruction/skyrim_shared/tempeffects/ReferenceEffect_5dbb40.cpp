// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dbb40 ReferenceEffect::GetAttachRoot
// CI hash: 0x5dbb40 ?GetAttachRoot@ReferenceEffect@@UEAAPEAVNiAVObject@@XZ
#include "ReferenceEffect_5dbb40.h"

// The object the effect hangs on: what the controller names, or the target's 3D if the controller allows it.
NiAVObject* ReferenceEffect::GetAttachRoot()
{
    NiAVObject* root = controller ? controller->GetAttachRoot() : nullptr;
    if (!root && (!controller || controller->GetAllowTargetRoot())) {
        const ObjectRefHandle  handle = target;
        const ReferencePointer reference(handle);
        root = reference ? reference->Get3D2() : nullptr;
    }
    return root;
}
