// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x53a0c0 BGSStoryTeller::~BGSStoryTeller
// CI hash: 0x53a0c0 ??1BGSStoryTeller@@UEAA@XZ
#include "BGSStoryTeller_53a0c0.h"

// Forgets the quest stages it waits for and no longer listens to finished quest stages.
BGSStoryTeller::~BGSStoryTeller()
{
    questStageWaitMap.Clear_53c880(false);
    ScriptEventSourceHolder::GetSingleton()->questStageItemDone.RemoveEventSink_53dfa0(this);
}
