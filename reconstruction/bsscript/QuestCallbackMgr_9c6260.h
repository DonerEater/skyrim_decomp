// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the constructor is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_9_f4.cpp:70
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::QuestCallbackMgr and its bases: EXE_RTTI
// TESQuestStageItemDoneEvent, TESQuestStartStopEvent, BGSEventProcessedEvent, ScriptEventSourceHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// waitingOnQuestStartLock, waitingOnQuestStart, waitingOnQuestStageLock, waitingOnQuestStage, waitingOnProcessEventLock, waitingOnProcessEvent: GUESS(low); the sibling has the same names with a k in front, such as kWaitingOnQuestStart
// AddEventSink, WaitingCalls, WaitingCall, WaitingCalls members, ScriptEventSourceHolder::questStageItemDone, ScriptEventSourceHolder::questStartStop, g_endOfTable20bca44, g_endOfTable20bca40, g_endOfTable20bca3c, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "PathingCallbackMgr_9c1c40.h"

struct BGSEventProcessedEvent;
struct TESQuestStageItemDoneEvent;
struct TESQuestStartStopEvent;

struct WaitingCall;

// The end marks of the three tables.
extern const WaitingCall g_endOfTable20bca44;
extern const WaitingCall g_endOfTable20bca40;
extern const WaitingCall g_endOfTable20bca3c;

// A hash table of script calls that wait for a quest; empty at first. The image has one cleanup function for each end mark.
template <const WaitingCall& End>
class WaitingCalls
{
public:
    WaitingCalls() : capacity(0), freeCount(0), lastFree(0), end(&End), entries(nullptr) {}
    ~WaitingCalls();

    std::uint64_t      unk00;      // 00
    std::uint32_t      unk08;      // 08
    std::uint32_t      capacity;   // 0C
    std::uint32_t      freeCount;  // 10
    std::uint32_t      lastFree;   // 14
    const WaitingCall* end;        // 18
    std::uint64_t      unk20;      // 20
    WaitingCall*       entries;    // 28
};
static_assert(sizeof(WaitingCalls<g_endOfTable20bca44>) == 0x30, "WaitingCalls size");

// The game events that scripts can listen to; only the sources used here.
class ScriptEventSourceHolder : public BSTEventSource<BGSEventProcessedEvent>
{
public:
    std::uint8_t                               unk000[0xAA8];       // 000
    BSTEventSource<TESQuestStageItemDoneEvent> questStageItemDone;  // AA8
    std::uint8_t                               unkAA9[0x57];        // AA9
    BSTEventSource<TESQuestStartStopEvent>     questStartStop;      // B00
};
static_assert(offsetof(ScriptEventSourceHolder, questStageItemDone) == 0xAA8, "ScriptEventSourceHolder::questStageItemDone offset");
static_assert(offsetof(ScriptEventSourceHolder, questStartStop) == 0xB00, "ScriptEventSourceHolder::questStartStop offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // compared callee: 0x1da8f0

// Lets a sink listen to one kind of event.
template <class Event>
inline void AddEventSink(BSTEventSource<Event>* a_source, BSTEventSink<Event>* a_sink)
{
    a_source->RegisterSink(a_sink);
}

namespace SkyrimScript
{
    // Wakes scripts that wait for a quest to start, to reach a stage or to handle an event.
    class QuestCallbackMgr :
        public BSTSingletonSDM<QuestCallbackMgr, BSTSingletonSDMOpStaticBuffer>,
        public BSTEventSink<TESQuestStageItemDoneEvent>,
        public BSTEventSink<TESQuestStartStopEvent>,
        public BSTEventSink<BGSEventProcessedEvent>
    {
    public:
        QuestCallbackMgr();
        ~QuestCallbackMgr() override;  // 00

        std::uint32_t ProcessEvent(const TESQuestStageItemDoneEvent* a_event, BSTEventSource<TESQuestStageItemDoneEvent>* a_source) override;  // 01
        std::uint32_t ProcessEvent(const TESQuestStartStopEvent* a_event, BSTEventSource<TESQuestStartStopEvent>* a_source) override;          // 01
        std::uint32_t ProcessEvent(const BGSEventProcessedEvent* a_event, BSTEventSource<BGSEventProcessedEvent>* a_source) override;          // 01

        BSSpinLock                        waitingOnQuestStartLock;    // 1C
        WaitingCalls<g_endOfTable20bca44> waitingOnQuestStart;        // 28
        BSSpinLock                        waitingOnQuestStageLock;    // 58
        WaitingCalls<g_endOfTable20bca40> waitingOnQuestStage;        // 60
        BSSpinLock                        waitingOnProcessEventLock;  // 90
        WaitingCalls<g_endOfTable20bca3c> waitingOnProcessEvent;      // 98
    };
    static_assert(offsetof(QuestCallbackMgr, waitingOnQuestStartLock) == 0x1C, "QuestCallbackMgr::waitingOnQuestStartLock offset");
    static_assert(offsetof(QuestCallbackMgr, waitingOnProcessEvent) == 0x98, "QuestCallbackMgr::waitingOnProcessEvent offset");
}
