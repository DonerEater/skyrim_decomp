// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuestStage: EXE_RTTI
// TESQuest: declared in BGSStoryTeller_53bcf0.h
// BSSimpleList: declared in bscore/BSSimpleList_197260.h
// TESQuestStageItem: declared in TESQuestStageItem_3e1aa0.h
// QUEST_STAGE_DATA, QUEST_STAGE_DATA::index, QUEST_STAGE_DATA::flags, QUEST_STAGE_DATA::kStartUpStage, QUEST_STAGE_DATA::kShutDownStage, QUEST_STAGE_DATA::kKeepInstanceDataFromHereOn, TESQuestStage::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestStage::Function3e19b0, TESQuestStage::items, TESQuestStageItem3e19b0, TESQuestStageItem3e19b0::Function3e1f60, QUEST_STAGE_DATA::kDone, unk*, a_quest, a_option: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_197260.h"
#include "BGSStoryTeller_53bcf0.h"
#include "TESQuestStageItem_3e1aa0.h"

// The log entry with the function that the stage calls; TESQuestStageItem_3e1aa0.h does not declare it.
class TESQuestStageItem3e19b0 : public TESQuestStageItem
{
public:
    void Function3e1f60(bool a_option);  // callee at 0x3e1f60
};

struct QUEST_STAGE_DATA
{
    enum Flag : std::uint8_t
    {
        kDone = 1 << 0,
        kStartUpStage = 1 << 1,
        kShutDownStage = 1 << 2,
        kKeepInstanceDataFromHereOn = 1 << 3
    };

    std::uint16_t index;  // 00
    std::uint8_t  flags;  // 02
    std::uint8_t  unk03;  // 03
};

class TESQuestStage
{
public:
    // Marks the stage as done and runs its log entries. False when the stage has no entry or was done before and cannot be repeated.
    bool Function3e19b0(TESQuest* a_quest, bool a_option);  // compared: 0x3e19b0

    QUEST_STAGE_DATA                       data;   // 00
    BSSimpleList<TESQuestStageItem3e19b0*> items;  // 08
};
static_assert(offsetof(TESQuestStage, items) == 0x8, "TESQuestStage::items offset");
