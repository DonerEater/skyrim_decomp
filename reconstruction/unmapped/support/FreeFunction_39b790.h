// Source exposure: mixed (community headers, CrashLogger PDB names and sibling game-code names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the objective, the condition parameters and the arrays are from the included headers
// SPDX-License-Identifier: CC0-1.0
// BGSQuestObjective, TESQuest, TESQuestTarget, ConditionCheckParams, BSTArray: declared and labelled in the included headers
// QuestCheckParams39b790, QuestCheckParams39b790::SetQuest, TargetRequest39b790, Function39b790, Function39bc60, kDisplayed39b790: GUESS(low) STANDIN
// targets, quest, params, isAdded, a_objective, a_targets, a_isAdded, a_request, a_quest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../skyrim_shared/conditions/TESCondition.h"
#include "../../skyrim_shared/forms/BGSQuestObjective_39afb0.h"

// guess: the state of an objective that the journal shows
constexpr std::uint8_t kDisplayed39b790 = 1;

// The parameters for checking the conditions of a quest. The merged ConditionCheckParams declares neither function.
struct QuestCheckParams39b790 : ConditionCheckParams
{
    QuestCheckParams39b790();  // callee at 0x4a6630

    // Fills in the quest and its event. The function also takes other forms, from which it finds the quest.
    void SetQuest(TESQuest* a_quest);  // callee at 0x4a6710
};
static_assert(sizeof(QuestCheckParams39b790) == 0x38, "QuestCheckParams39b790 size");

// What the walk over an objective's targets needs.
template <class Array>
struct TargetRequest39b790
{
    Array*                targets;  // 00; collects the targets whose conditions hold
    TESQuest*             quest;    // 08
    ConditionCheckParams* params;   // 10
    bool                  isAdded;  // 18
};

void Function39bc60(BGSQuestObjective* a_objective, TargetRequest39b790<BSTArray<TESQuestTarget*>>* a_request);  // callee at 0x39bc60

void Function39b790(BGSQuestObjective* a_objective, BSTArray<TESQuestTarget*>* a_targets, bool a_isAdded);  // compared: 0x39b790
