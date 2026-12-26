// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers and CrashLogger names).
// Code origin: drafted from the pinned image listing; the class members follow the sibling declaration cited in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// kOwnUses: GUESS(low)
// 0x4b0500 BGSParticleObjectCloneTask::Process
// Adapted bodies: none in this file; the header names that of NiCloningProcess
#include "BGSParticleObjectCloneTask_4b0500.h"

namespace
{
// The uses of a model that only the database and this task hold.
constexpr std::uint32_t kOwnUses = 2;
}

// Gets the particle object: a copy the world offers, else the model itself when no one else uses it, else a fresh clone.
bool BGSParticleObjectCloneTask::Process()
{
    const ModelEntry* const entry = ModelHandle;
    NiPointer<NiAVObject>         model(entry->data);
    if (model) {
        if (!(uiFlags & kReuseWorldModel) || !g_tes32303b8 || !g_tes32303b8->Function1a9080(model, spClone)) {
            if (model->GetRefCount() <= kOwnUses) {
                spClone = model;
            } else if (uiFlags & kCloneSharedModel) {
                NiCloningProcess cloning;
                spClone = static_cast<NiAVObject*>(model->Clone(cloning));
            }
        }
    }
    return false;
}
