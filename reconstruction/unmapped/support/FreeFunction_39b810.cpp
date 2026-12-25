// Source exposure: mixed (community headers, CrashLogger PDB names and sibling game-code names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the twin of 0x39b790 for a scratch array
// SPDX-License-Identifier: CC0-1.0
// 0x39b810 Function39b810
// CI hash: 0x39b810 ?Function39b810@@YAXPEAVBGSQuestObjective@@PEAV?$BSScrapArray@PEAVTESQuestTarget@@@@_N@Z
// Adapted bodies: the compared body, from its twin 0x39b790 (unmapped/support/FreeFunction_39b790.cpp)
#include "FreeFunction_39b810.h"

// Collects the targets of a displayed objective whose conditions hold for its quest, in a scratch array.
void Function39b810(BGSQuestObjective* a_objective, BSScrapArray<TESQuestTarget*>* a_targets, bool a_isAdded)
{
    if (a_objective->cState == kDisplayed39b790) {
        QuestCheckParams39b790 params;
        params.SetQuest(a_objective->pOwnerQuest);
        TargetRequest39b790<BSScrapArray<TESQuestTarget*>> request{ a_targets, a_objective->pOwnerQuest, &params, a_isAdded };
        Function39ba30(a_objective, &request);
    }
}
