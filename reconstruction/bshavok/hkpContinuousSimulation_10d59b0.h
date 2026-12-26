// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; a sibling function name; the included headers).
// Code origin: original reconstruction from the pinned image listing; the base class comes from bshavok/hkpSimulation_b6dcb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContinuousSimulation: STANDIN EXE_RTTI; the owner CrashLogger gives the function
// Function10d59b0, Function10d6020, a_time: GUESS(low); placeholders, CrashLogger has only numbered names
// TimerScope10d59b0, a_name: STANDIN GUESS(low)
// toiEvents, g_timerName19f5888, g_timerName1a962a8, g_timerName1a962c4, timer, stepTimer, eventTimer, stepResult, reachedTime: GUESS(low)
// hkpSimulation, previousStepResult, currentTime, Functionb6dcb0, Functionb6e8a0, kStepDone: from bshavok/hkpSimulation_b6dcb0.h; hkArray: from bshavok/hkArray.h; hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkpSimulation_b6dcb0.h"

// The names of the timer around the function, of the one around the unfinished step and of the one around the events, bound by address.
extern const char g_timerName19f5888[];
extern const char g_timerName1a962a8[];
extern const char g_timerName1a962c4[];

// Runs a timer from its construction to the end of the block it stands in.
class TimerScope10d59b0
{
public:
    // Starts the timer.
    explicit TimerScope10d59b0(const char* a_name) { hkTimerCommandAdd(a_name); }
    // Ends the timer, on every way out of the block.
    ~TimerScope10d59b0() { hkTimerCommandAdd(g_timerEnd); }
};

// Steps a Havok world with continuous collision detection.
class hkpContinuousSimulation : public hkpSimulation
{
public:
    // Moves the time of the simulation on; returns how far the step came.
    std::uint32_t Function10d59b0();  // compared: 0x10d59b0
    // guess: works off the events up to the given time, and returns how far the step came.
    std::uint32_t Function10d6020(float a_time);  // callee at 0x10d6020

    hkArray<void> toiEvents;  // 40; only the number of events is used here
};
static_assert(offsetof(hkpContinuousSimulation, toiEvents) == 0x40, "hkpContinuousSimulation::toiEvents offset");
