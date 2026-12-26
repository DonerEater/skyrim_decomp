// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets, slots and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_6_f4.cpp:102
// 0x3d04d0 TESQuest::CalcKeepInstance
// Adapted bodies: TESQuest::CalcKeepInstance follows the sibling body cited here (CC0-1.0); the header names its own.
#include "TESQuest_3d04d0.h"

// Makes the quest keep its instance data when the player has one of its objectives, or when a stage that asks for it
// is done.
void TESQuest::CalcKeepInstance()
{
    if (GetKeepInstance()) {
        return;
    }
    bool keep = false;
    BSSimpleList<BGSQuestObjective*>* objectiveNode = &objectives;
    while (objectiveNode && !objectiveNode->IsEmpty() && !keep) {
        BGSQuestObjective* questObjective = objectiveNode->item;
        objectiveNode = objectiveNode->next;
        BGSInstancedQuestObjective objective(questObjective, currentInstanceID);
        keep = g_player3230778->objectives.Find(objective) != -1;
    }
    if (!keep) {
        // NOTE: original: the walk does not stop at the first stage that fits, so the last stage decides.
        for (BSSimpleList<TESQuestStage*>* node = &m_listStages; node && !node->IsEmpty(); node = node->next) {
            const std::uint8_t stageFlags = node->item->data.flags;
            keep = (stageFlags & QUEST_STAGE_DATA::kStageKeepInstance) && (stageFlags & QUEST_STAGE_DATA::kStageDone);
        }
    }
    if (keep) {
        SetKeepInstance();
    }
}
