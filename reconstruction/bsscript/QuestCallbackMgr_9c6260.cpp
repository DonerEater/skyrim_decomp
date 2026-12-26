// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c6260 SkyrimScript::QuestCallbackMgr::QuestCallbackMgr
// CI hash: 0x9c6260 ??0QuestCallbackMgr@SkyrimScript@@QEAA@XZ
// Adapted bodies: GameScript::QuestCallbackMgr::QuestCallbackMgr, from momusdigital/f4_decomp
// src/f4staging/f4blk_141340000_9_f4.cpp, revision ac7151ed, CC0-1.0.
#include "QuestCallbackMgr_9c6260.h"

// Starts with nothing waiting and listens for the three quest events.
SkyrimScript::QuestCallbackMgr::QuestCallbackMgr()
{
    AddEventSink<TESQuestStageItemDoneEvent>(&GetScriptEventSourceHolder()->questStageItemDone, this);
    AddEventSink<TESQuestStartStopEvent>(&GetScriptEventSourceHolder()->questStartStop, this);
    AddEventSink<BGSEventProcessedEvent>(GetScriptEventSourceHolder(), this);
}
