// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling body named below and corrected to the pinned image listing; the small inline members are original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdestructibleobjectform.cpp:1791
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:126 resembles QueuedFile::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d5ac0 BGSDestructibleObjectForm::PreloadReplacementModels
// Adapted bodies: BGSDestructibleObjectForm::PreloadReplacementModels from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdestructibleobjectform.cpp (CC0-1.0)
#include "BGSDestructibleObjectForm_1d5ac0.h"

// Starts loading the replacement models of all damage stages for the first user, and counts the user when any are loading.
void BGSDestructibleObjectForm::PreloadReplacementModels(TESBoundObject* a_object)
{
    if (data) {
        if (!data->preloadedReplacementModels.get()) {
            data->preloadedReplacementModels = new QueuedFile(kPreloadPriority, nullptr);
            QueueStagePreloads(a_object, kPreloadPriority, data->preloadedReplacementModels.get());
            if (data->preloadedReplacementModels.get()->GetTotalChildrenCount() == 0) {
                data->preloadedReplacementModels = nullptr;
            }
        }
        if (data->preloadedReplacementModels.get()) {
            // Atomic: users on several threads share the models.
            _InterlockedIncrement(&data->replacementModelRefCount);
        }
    }
}
