// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c6380 QuestCallbackMgr::~QuestCallbackMgr
// CI hash: 0x9c6380 ??1QuestCallbackMgr@@UEAA@XZ
// Adapted bodies: none
#include "QuestCallbackMgr_9c6380.h"

// Stops listening to the three quest event sources.
QuestCallbackMgr::~QuestCallbackMgr()
{
    BSTEventSource<TESQuestStageItemDoneEvent>& stageDone = ScriptEventSourceHolder::GetSingleton()->stageDone;
    stageDone.RemoveEventSink(this);
    BSTEventSource<TESQuestStartStopEvent>& questStartStop = ScriptEventSourceHolder::GetSingleton()->startStop;
    questStartStop.RemoveEventSink(this);
    BSTEventSource<BGSEventProcessedEvent>& eventProcessed = ScriptEventSourceHolder::GetSingleton()->processed;
    eventProcessed.RemoveEventSink(this);
}
