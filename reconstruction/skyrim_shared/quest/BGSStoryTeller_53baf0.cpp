// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names; sibling sources and Fallout 4 PDB hints through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x53baf0 BGSStoryTeller::Function53baf0
// CI hash: 0x53baf0 ?Function53baf0@BGSStoryTeller@@QEAAXXZ
// Adapted bodies: none.
#include "BGSStoryTeller_53baf0.h"

#include "../../bscore/AutoMemContext.h"
#include "BGSStoryManager_534690.h"

// Forgets all waiting events and quests and reverts the story manager.
void BGSStoryTeller::Function53baf0()
{
    AutoMemContext context(kStoryMemoryContext);
    queuedStartQuests.Clear();
    runningQuests.Clear();
    queuedStopQuests.Clear();
    infoClearQuests.Clear();
    helloTopicQuests.Clear();
    greetingTopicQuests.Clear();
    questStageWaitMap.Function53c880(false);
    startUpQuestsInitialized = false;
    g_storyManager->Revert();
}
