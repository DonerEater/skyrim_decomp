// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x53c0c0 BGSStoryTeller::AddWaitingStageForQuest
// CI hash: 0x53c0c0 ?AddWaitingStageForQuest@BGSStoryTeller@@QEAAXIII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_a_f4_mbstarray.cpp:560
// Adapted bodies: the steps of AddWaitingStageForQuest, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_a_f4_mbstarray.cpp:560 (CC0-1.0)
#include "BGSStoryTeller_53c0c0.h"

// Notes an item of a quest stage that has to wait.
void BGSStoryTeller::AddWaitingStageForQuest(std::uint32_t a_questID, std::uint32_t a_stageID, std::uint32_t a_itemID)
{
    StageItemArray* items = nullptr;
    const bool      found = waitingQuestStages.GetAt(a_questID, items) && items;
    if (!items) {
        items = new StageItemArray(1);
    }
    items->Add(StageItem(a_stageID, a_itemID));
    if (!found) {
        bool replaced;
        waitingQuestStages.SetAt(a_questID, items, &replaced);
    }
}
