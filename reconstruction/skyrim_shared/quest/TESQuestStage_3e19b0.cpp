// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3e19b0 TESQuestStage::Function3e19b0
// CI hash: 0x3e19b0 ?Function3e19b0@TESQuestStage@@QEAA_NPEAVTESQuest@@_N@Z
// Adapted bodies: none.
#include "TESQuestStage_3e19b0.h"

// Marks the stage as done and runs its log entries. False when the stage has no entry or was done before and cannot be repeated.
bool TESQuestStage::Function3e19b0(TESQuest* a_quest, bool a_option)
{
    bool result = false;
    if (!(data.flags & QUEST_STAGE_DATA::kDone) || (a_quest && a_quest->AllowsRepeatStages())) {
        data.flags |= QUEST_STAGE_DATA::kDone;
        const bool startsOrStops = (data.flags & (QUEST_STAGE_DATA::kStartUpStage | QUEST_STAGE_DATA::kShutDownStage)) != 0;
        if (data.flags & QUEST_STAGE_DATA::kKeepInstanceDataFromHereOn) {
            a_quest->SetKeepInstance(true);
        }
        BSSimpleList<TESQuestStageItem3e19b0*>* node = &items;
        while (node) {
            TESQuestStageItem3e19b0* const item = node->item;
            node = node->next;
            if (item) {
                if (startsOrStops) {
                    g_storyTeller->Function53c0c0(a_quest->formID, data.index, static_cast<std::uint8_t>(item->index));
                }
                item->Function3e1f60(a_option);
                result = true;
            }
        }
    }
    return result;
}
