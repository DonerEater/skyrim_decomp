// Source exposure: mixed (sibling decompilation code; community headers through ImpactDebugDataManager_6439b0.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6439b0 BGSImpactManager::ImpactDebugDataManager::Add
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_b_o2.cpp:93 (the function that adds an entry) (CC0-1.0)
// Adapted bodies: BGSImpactManager::ImpactDebugDataManager::Add
// name1, material, name3, name4: GUESS(low)
#include "ImpactDebugDataManager_6439b0.h"

void BGSImpactManager::ImpactDebugDataManager::Add(TESForm* a_form1, BGSMaterialType* a_material, TESForm* a_form3, TESForm* a_form4, std::int32_t a_logLevel)
{
    DebugDataLock.Lock();
    if (bDebugEnabled && eCurrentLogLevel >= a_logLevel) {
        const char* name1 = a_form1 ? a_form1->GetFormEditorID() : g_noName20b56e8;
        const char* material = a_material ? a_material->GetName() : g_noName20b56e8;
        const char* name3 = a_form3 ? a_form3->GetFormEditorID() : g_noName20b56e8;
        const char* name4 = a_form4 ? a_form4->GetFormEditorID() : g_noName20b56e8;
        if (!name1) {
            name1 = g_noName20b56e8;
        }
        if (!material) {
            material = g_noName20b56e8;
        }
        if (!name3) {
            name3 = g_noName20b56e8;
        }
        if (!name4) {
            name4 = g_noName20b56e8;
        }
        GetEntry(uiTrackerIndex).name00 = name1;
        GetEntry(uiTrackerIndex).materialName = material;
        GetEntry(uiTrackerIndex).name10 = name3;
        GetEntry(uiTrackerIndex).name18 = name4;
        ++uiTrackerIndex;
        if (uiTrackerIndex >= DebugDataSize) {
            uiTrackerIndex = 0;
        }
        bDataChanged = true;
    }
    DebugDataLock.Unlock();
}
