// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TrackedStatsEvent24aa30, WaitStartEvent76e430, EventSource1da8f0, TrackedStatsSource24aa30, WaitStartSource76e430, ScriptEventSourceHolder1da8f0: GUESS(low) STANDIN
// BSFixedString24a2a0, a_stat, a_value, stat, value, start, desiredEnd, BSTArray, Function24aa30, a_event, Function76e430, Function1da8f0, unk0000, trackedStats, unk0F78, waitStart: GUESS(low)
// sinks, pendingRegisters, pendingUnregisters, lock, notifying: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"
#include "unmapped/support/MiscStat24a2a0.h"

#include <cstdint>

struct TrackedStatsEvent24aa30
{
    TrackedStatsEvent24aa30(const BSFixedString24a2a0& a_stat, int a_value) :
        stat(a_stat),
        value(a_value)
    {
    }

    BSFixedString24a2a0 stat;  // 00
    int value;                 // 08
};

// guess: tells when the wait starts and when it should end.
struct WaitStartEvent76e430
{
    float start;       // 00
    float desiredEnd;  // 04
};

// guess: the part that all event sources have.
class EventSource1da8f0
{
public:
    BSTArray<void*> sinks;               // 00
    BSTArray<void*> pendingRegisters;    // 18
    BSTArray<void*> pendingUnregisters;  // 30
    BSSpinLock lock;                     // 48
    bool notifying;                      // 50
};

class TrackedStatsSource24aa30 : public EventSource1da8f0
{
public:
    void Function24aa30(const TrackedStatsEvent24aa30& a_event);
};

class WaitStartSource76e430 : public EventSource1da8f0
{
public:
    void Function76e430(const WaitStartEvent76e430* a_event);
};

// guess: holds the sources of all events that scripts can wait for.
class ScriptEventSourceHolder1da8f0
{
public:
    static ScriptEventSourceHolder1da8f0* Function1da8f0();

    std::uint8_t unk0000[0xF20];            // 0000
    TrackedStatsSource24aa30 trackedStats;  // 0F20
    std::uint8_t unk0F78[0x1B8];            // 0F78
    WaitStartSource76e430 waitStart;        // 1130
};
