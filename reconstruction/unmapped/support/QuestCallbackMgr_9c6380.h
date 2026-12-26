// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSource, TESQuestStartStopEvent, BSTEventSource::RemoveEventSink, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::notifying, ScriptEventSourceHolder, ScriptEventSourceHolder::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestStageItemDoneEvent, BGSEventProcessedEvent, BSTEventSink, SinkArray, items, capacity, unk0C, size, unk14, lockOwner, lockCount, processed, unk058, stageDone, startStop, DiscardStage, DiscardStartStop, DiscardProcessed, CallbackEntry, key, callbacks, next, CallbackTable, unk00, free, lastFree, sentinel, unk18, entries, unk28, unk30, ProcessedMap, Clear, StartStopMap, StageMap, QuestCallbackMgr, g_questCallbackMgr, CallbackSingleton: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct TESQuestStageItemDoneEvent;
struct TESQuestStartStopEvent;
struct BGSEventProcessedEvent;
template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};
template <class T>
struct SinkArray
{
    BSTEventSink<T>** items;     // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     size;      // 10
    std::uint32_t     unk14;     // 14
};
template <class T>
struct BSTEventSource
{
    void RemoveEventSink(BSTEventSink<T>* a_sink);  // callee at 0x53dfa0, 0x9cc910, 0x9ccaa0

    SinkArray<T>  sinks;               // 00
    SinkArray<T>  pendingRegisters;    // 18
    SinkArray<T>  pendingUnregisters;  // 30
    std::uint32_t lockOwner;           // 48
    std::uint32_t lockCount;           // 4C
    bool          notifying;           // 50
};
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();                          // callee at 0x1da8f0

    BSTEventSource<BGSEventProcessedEvent>     processed;      // 000
    std::uint8_t                               unk058[0xA50];  // 058
    BSTEventSource<TESQuestStageItemDoneEvent> stageDone;      // AA8
    BSTEventSource<TESQuestStartStopEvent>     startStop;      // B00
};
void DiscardStage();     // callee at 0x9cb8f0
void DiscardStartStop(); // callee at 0x9cb910
void DiscardProcessed(); // callee at 0x9cb920
struct CallbackEntry
{
    std::uint32_t  key;        // 00
    void*          callbacks;  // 08
    CallbackEntry* next;       // 10
};
struct CallbackTable
{
    std::uint32_t  unk00;     // 00
    std::uint32_t  capacity;  // 04
    std::uint32_t  free;      // 08
    std::uint32_t  lastFree;  // 0C
    CallbackEntry* sentinel;  // 10
    std::uint64_t  unk18;     // 18
    CallbackEntry* entries;   // 20
    std::uint64_t  unk28;     // 28
    std::uint64_t  unk30;     // 30
};
struct ProcessedMap : CallbackTable
{
    ~ProcessedMap() { Clear(&DiscardProcessed, true); }
    void Clear(void (*a_discard)(), bool a_free);  // callee at 0x9ca390
};
struct StartStopMap : CallbackTable
{
    ~StartStopMap() { Clear(&DiscardStartStop, true); }
    void Clear(void (*a_discard)(), bool a_free);  // callee at 0x9ca290
};
struct StageMap : CallbackTable
{
    ~StageMap() { Clear(&DiscardStage, true); }
    void Clear(void (*a_discard)(), bool a_free);  // callee at 0x9ca190
};
class QuestCallbackMgr;
extern QuestCallbackMgr* g_questCallbackMgr;
struct CallbackSingleton
{
    ~CallbackSingleton() { g_questCallbackMgr = nullptr; }
};
class QuestCallbackMgr :
    public CallbackSingleton,
    public BSTEventSink<TESQuestStageItemDoneEvent>,
    public BSTEventSink<TESQuestStartStopEvent>,
    public BSTEventSink<BGSEventProcessedEvent>
{
public:
    ~QuestCallbackMgr() override;

    std::uint8_t unk18[0x18];  // 18
    ProcessedMap processed;    // 30
    StartStopMap startStop;    // 68
    StageMap     stages;       // A0
};
