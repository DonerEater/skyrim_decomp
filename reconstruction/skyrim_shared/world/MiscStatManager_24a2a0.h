// Source exposure: mixed (the pinned image listing; names from the public Fallout 4 sibling decompilation; community headers and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MiscStatManager, MiscStat, g_miscStatsInitialized, g_miscStats: declared in MiscStatManager_24a0f0.h
// ScriptEventSourceHolder: EXE_RTTI
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTrackedStatsEvent, TESTrackedStatsEvent::stat, TESTrackedStatsEvent::value, a_event, BSTEventSource, BSTEventSource::SendEvent, BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MiscStatManager_24a2a0, MiscStatManager_24a2a0::Function24a2a0, StatName24a2a0, StatName24a2a0::name, SendTrackedStat, trackedStatsSource, unk*, a_name, a_value, a_notify: GUESS(low)
// BSTArray, BSFixedString, BSSpinLock: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray.h"
#include "MiscStatManager_24a0f0.h"

// Tells the scripts that a statistic changed.
struct TESTrackedStatsEvent
{
    BSFixedString stat;   // 00
    std::int32_t  value;  // 08
};
static_assert(sizeof(TESTrackedStatsEvent) == 0x10, "TESTrackedStatsEvent size");

// The name of a statistic, held while the event is made. Its destructor is 0x1c69f0, which calls the one of the string.
// unmapped/support/FreeFunction_24a380.h, the accepted sender of the same event, holds the name in such a struct too.
struct StatName24a2a0
{
    BSFixedString name;  // 00
};

template <class Event>
class BSTEventSink;

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x24aa30 for TESTrackedStatsEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESTrackedStatsEvent>) == 0x58, "BSTEventSource size");

// The part of the holder with the source of the statistics events.
class ScriptEventSourceHolder
{
public:
    std::uint8_t                         unk000[0xF20];       // 000
    BSTEventSource<TESTrackedStatsEvent> trackedStatsSource;  // F20
};
static_assert(offsetof(ScriptEventSourceHolder, trackedStatsSource) == 0xF20, "ScriptEventSourceHolder::trackedStatsSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

// The manager with the function that MiscStatManager_24a0f0.h does not declare.
class MiscStatManager_24a2a0 : public MiscStatManager
{
public:
    // Adds one to the named statistic and returns its new value, or -1 when there is none of that name.
    static std::int32_t Function24a2a0(const BSFixedString& a_name, bool a_notify);  // compared: 0x24a2a0
};
