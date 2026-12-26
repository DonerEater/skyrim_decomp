// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:1321
// 0x1938b0 QueuedReference::DoRequestHandles
// Adapted bodies: DoRequestHandles follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "QueuedReference_1938b0.h"

// Asks for the models of the queued reference; reads its animation projects at once when the main model is already there.
void QueuedReference::DoRequestHandles()
{
    ObjectRefHandlePtr ref(GetRefHandle());
    if (ref) {
        AutoMemContext memContext(memoryContext);
        if (ref->GetVisibleDistant() && !ref->Get3D2()) {
            UseDistant3D();
        }
        QueueModels();
        if (uiModelHandleIndex != kNoModel) {
            const ModelHandle& model = queue[uiModelHandleIndex].handle;
            if (model.entry && model.entry->IsReady()) {
                const NiAVObject* object = model.entry->data;
                PopulateProjectToLoadArray(*ref.get(), object);
            }
        }
    }
}
