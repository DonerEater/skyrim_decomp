// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets, slots and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function needs are named.
// Adapted bodies: none; the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_6_f4.cpp:102
// TESQuest, data, objectives: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestStage, TESQuestStage::data, QUEST_STAGE_DATA, QUEST_STAGE_DATA::index, QUEST_STAGE_DATA::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::CalcKeepInstance, m_listStages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSInstancedQuestObjective: CRASHLOGGER_PDB(59818@2026.10.24); its constructor is declared in skyrim_shared/forms/BGSInstancedQuestObjective_391b90.h, labelled there
// operator==: CRASHLOGGER_PDB(59818@2026.10.24); a member of BGSInstancedQuestObjective there; the merged header of that class does not declare it, so it is a free function here
// kStageDone, kStageKeepInstance, a_left, a_right: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/BGSInstancedQuestObjective_391b90.h"
#include "../../bscore/BSTArray_301750.h"
#include "../actors/Actor_180a90.h"
#include "TESQuest_189950.h"

// Tells whether two records name the same objective of the same quest instance.
bool operator==(const BGSInstancedQuestObjective& a_left, const BGSInstancedQuestObjective& a_right);  // callee at 0x391bb0

struct QUEST_STAGE_DATA
{
    enum : std::uint8_t
    {
        kStageDone = 1 << 0,
        kStageKeepInstance = 1 << 3
    };

    std::uint16_t index;  // 0
    std::uint8_t  flags;  // 2
};

class TESQuestStage
{
public:
    QUEST_STAGE_DATA data;  // 0
};
