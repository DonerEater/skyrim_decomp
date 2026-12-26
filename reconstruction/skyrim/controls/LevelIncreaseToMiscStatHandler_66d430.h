// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, BSEventNotifyControl, kContinue, kStop, BSTEventSource, SendEvent, a_event, LevelIncrease, newLevel, TESTrackedStatsEvent, stat, ScriptEventSourceHolder, GetSingleton, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// player: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, a_stat, a_value, unk0000, trackedStats, g_player, g_levelIncreasesStat: GUESS(low)
// LevelIncreaseToMiscStatHandler: the image keeps the class in an unnamed namespace; here it is declared outside of one, so that this header can declare it
// sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SinkArray, elements, capacity, size, unk0C, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/NonNullFixedString_bda0f0.h"
#include "skyrim/controls/MiscStatIncrementer_1797dc0.h"

class PlayerCharacter;

// Whether an event goes on to the next listener.
enum class BSEventNotifyControl : int
{
    kContinue = 0,
    kStop = 1
};

// A list of listeners, laid out like every engine array.
template <class Event>
struct SinkArray
{
    BSTEventSink<Event>** elements;  // 00
    std::uint32_t         capacity;  // 08
    std::uint32_t         unk0C;     // 0C
    std::uint32_t         size;      // 10
    std::uint32_t         unk14;     // 14
};

// Passes events on to its listeners.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x24aa30 for TESTrackedStatsEvent

    SinkArray<Event> sinks;               // 00
    SinkArray<Event> pendingRegisters;    // 18
    SinkArray<Event> pendingUnregisters;  // 30
    BSSpinLock       lock;                // 48
    bool             notifying;           // 50
};
static_assert(sizeof(BSTEventSource<LevelIncrease::Event>) == 0x58, "BSTEventSource size");

// Tells that a character reached a new level.
struct LevelIncrease::Event
{
    const PlayerCharacter* player;    // 00
    std::uint32_t          newLevel;  // 08; read as 32 bits here, 16 bits in the community headers
};

// Tells scripts and quests that a statistic of the player has a new value.
struct TESTrackedStatsEvent
{
    TESTrackedStatsEvent(const BSFixedString& a_stat, std::int32_t a_value) : stat(a_stat), value(a_value) {}

    BSFixedString stat;   // 00
    std::int32_t  value;  // 08
};

// Owns the sources of the events that scripts can listen to.
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();  // callee at 0x1da8f0

    std::uint8_t                         unk0000[0xF20];  // 0000
    BSTEventSource<TESTrackedStatsEvent> trackedStats;    // 0F20
};
static_assert(offsetof(ScriptEventSourceHolder, trackedStats) == 0xF20, "ScriptEventSourceHolder trackedStats offset");

extern PlayerCharacter* g_player;                // data at 0x31df300
extern const char       g_levelIncreasesStat[];  // data at 0x1915770
