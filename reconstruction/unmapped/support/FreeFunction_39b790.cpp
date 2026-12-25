// Source exposure: mixed (community headers, CrashLogger PDB names and sibling game-code names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the objective, the condition parameters and the arrays are from the included headers
// SPDX-License-Identifier: CC0-1.0
// 0x39b790 Function39b790
// CI hash: 0x39b790 ?Function39b790@@YAXPEAVBGSQuestObjective@@PEAV?$BSTArray@PEAVTESQuestTarget@@@@_N@Z
// Adapted bodies: none
#include "FreeFunction_39b790.h"

// Collects the targets of a displayed objective whose conditions hold for its quest.
void Function39b790(BGSQuestObjective* a_objective, BSTArray<TESQuestTarget*>* a_targets, bool a_isAdded)
{
    if (a_objective->cState == kDisplayed39b790) {
        QuestCheckParams39b790 params;
        params.SetQuest(a_objective->pOwnerQuest);
        TargetRequest39b790<BSTArray<TESQuestTarget*>> request{ a_targets, a_objective->pOwnerQuest, &params, a_isAdded };
        Function39bc60(a_objective, &request);
    }
}
