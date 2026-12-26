// Source exposure: mixed (the pinned image listing; community headers; Skyrim LE symbol map and sibling game-code names through BSTSetBase_641700.h; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction written from the pinned image listing; one inline body in the header is adapted, see there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3d17c0 TESQuest::Function3d17c0
// CI hash: 0x3d17c0 ?Function3d17c0@TESQuest@@QEAAXPEAV?$BSTArray@PEAVTESQuestTarget@@@@PEBVObjectiveSet3d17c0@@_N@Z
// 0x3d1900 TESQuest::Function3d1900
// CI hash: 0x3d1900 ?Function3d1900@TESQuest@@QEAAXPEAV?$BSScrapArray@PEAVTESQuestTarget@@@@PEBVObjectiveSet3d17c0@@_N@Z
// Adapted bodies: IsCompleted, see the header.
#include "TESQuest_3d17c0.h"

// Brings the array of targets up to date with the objectives of the current instance that are in a_objectives. A completed quest only empties the array.
void TESQuest::Function3d17c0(BSTArray<TESQuestTarget*>* a_targets, const ObjectiveSet3d17c0* a_objectives, bool a_flag)
{
    if (IsCompleted()) {
        if (a_targets->data) {
            a_targets->size = 0;
        }
        return;
    }
    for (ObjectiveNode3d17c0* node = &objectives; node && node->item; node = node->next) {
        const BGSInstancedQuestObjective instanced(node->item, currentInstanceID);
        if (a_objectives->Contains(ObjectiveSet3d17c0::GetKey(instanced))) {
            TargetRequest3d17c0<BSTArray<TESQuestTarget*>> request = { a_targets, this, node->item, a_flag };
            Function3dd910(node->item, &request);
        }
    }
}

// The same for a scratch array.
void TESQuest::Function3d1900(BSScrapArray<TESQuestTarget*>* a_targets, const ObjectiveSet3d17c0* a_objectives, bool a_flag)
{
    if (IsCompleted()) {
        if (a_targets->data) {
            a_targets->size = 0;
        }
        return;
    }
    for (ObjectiveNode3d17c0* node = &objectives; node && node->item; node = node->next) {
        const BGSInstancedQuestObjective instanced(node->item, currentInstanceID);
        if (a_objectives->Contains(ObjectiveSet3d17c0::GetKey(instanced))) {
            TargetRequest3d17c0<BSScrapArray<TESQuestTarget*>> request = { a_targets, this, node->item, a_flag };
            Function3dd6b0(node->item, &request);
        }
    }
}
