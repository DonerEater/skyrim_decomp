// Source exposure: mixed (the pinned image listing; the image's run-time type information; shared headers).
// Code origin: reconstruction from the pinned image listing; a twin of 0xa08fb0 (unmapped/support/FreeFunction_a08fb0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Functiona61140, Singleton_32590b0, g_instance32590b0: GUESS(low)
// BSTEventSink, TESQuestStageItemDoneEvent, TESQuestStartStopEvent, BGSEventProcessedEvent: STANDIN EXE_RTTI
// CallbackLock_32590b0, CallbackMap_32590b0, owner, count, unk00, unk08, capacity, freeCount, freeCursor, sentinel, unk20, entries: GUESS(low)
// stageLock, stageCallbacks, startStopLock, startStopCallbacks, eventLock, eventCallbacks: GUESS(low)
#pragma once

#include <cstdint>

class TESQuestStageItemDoneEvent;
class TESQuestStartStopEvent;
class BGSEventProcessedEvent;

// Receives events of one kind. The function that takes an event is not declared, because nothing here calls it.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

// Which thread holds a map, and how often.
struct CallbackLock_32590b0
{
    std::uint32_t owner;  // 00
    std::uint32_t count;  // 04
};

// Guess from its members: a hash map with its entries outside the object, a scatter table of the engine, here for waiting scripts.
struct CallbackMap_32590b0
{
    std::uint64_t unk00;       // 00
    std::uint32_t unk08;       // 08
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint32_t freeCursor;  // 14
    const void* sentinel;      // 18
    std::uint64_t unk20;       // 20
    void* entries;             // 28
};
static_assert(sizeof(CallbackMap_32590b0) == 0x30, "callback map size");

// The one object that listens to three kinds of event and keeps a locked map for each of them. Guess from the kinds of event:
// it serves the scripts that wait for a quest.
class Singleton_32590b0 :
    public BSTEventSink<TESQuestStageItemDoneEvent>,  // 000
    public BSTEventSink<TESQuestStartStopEvent>,      // 008
    public BSTEventSink<BGSEventProcessedEvent>       // 010
{
public:
    virtual ~Singleton_32590b0();

    std::uint32_t unk18;                     // 018
    CallbackLock_32590b0 stageLock;          // 01C
    CallbackMap_32590b0 stageCallbacks;      // 028
    CallbackLock_32590b0 startStopLock;      // 058
    CallbackMap_32590b0 startStopCallbacks;  // 060
    CallbackLock_32590b0 eventLock;          // 090
    CallbackMap_32590b0 eventCallbacks;      // 098
};
static_assert(sizeof(Singleton_32590b0) == 0xC8, "Singleton_32590b0 size");

extern Singleton_32590b0* g_instance32590b0;  // the one instance, null when there is none

// Destroys the one instance and clears its slot.
void Functiona61140();
