// Source exposure: mixed (community headers, CrashLogger PDB names and sibling game-code names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations are shared with the twin 0x39b790 (unmapped/support/FreeFunction_39b790.h)
// SPDX-License-Identifier: CC0-1.0
// BGSQuestObjective, TESQuestTarget, BSScrapArray, QuestCheckParams39b790, TargetRequest39b790, kDisplayed39b790: declared and labelled in the included headers
// Function39b810, Function39ba30, a_objective, a_targets, a_isAdded, a_request: GUESS(low)
#pragma once

#include "FreeFunction_39b790.h"

void Function39ba30(BGSQuestObjective* a_objective, TargetRequest39b790<BSScrapArray<TESQuestTarget*>>* a_request);  // callee at 0x39ba30

void Function39b810(BGSQuestObjective* a_objective, BSScrapArray<TESQuestTarget*>* a_targets, bool a_isAdded);  // compared: 0x39b810
