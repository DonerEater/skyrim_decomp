// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; a sibling function name; the included headers).
// Code origin: original reconstruction from the pinned image listing; the base class comes from bshavok/hkpSimulation_b6dcb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10d59b0 hkpContinuousSimulation::Function10d59b0
// CI hash: 0x10d59b0 ?Function10d59b0@hkpContinuousSimulation@@QEAAIXZ
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkpContinuousSimulation_10d59b0.h"

// Moves the time of the simulation on, under a timer. A step that stopped early is continued first, under a timer of its own; if it
// stops again, its result is returned. Then asks 0xb6e8a0 for a time. If there are events, passes that time to 0x10d6020 under another
// timer; when that gives anything but kStepDone, the value is stored as the step result and returned. Otherwise the time becomes the
// current time, and the step result is set to kStepDone and returned.
std::uint32_t hkpContinuousSimulation::Function10d59b0()
{
    TimerScope10d59b0 timer(g_timerName19f5888);
    if (previousStepResult != kStepDone) {
        TimerScope10d59b0   stepTimer(g_timerName1a962a8);
        const std::uint32_t stepResult = Functionb6dcb0();
        if (stepResult != kStepDone) {
            return stepResult;
        }
    }

    const float reachedTime = Functionb6e8a0();
    if (toiEvents._size != 0) {
        TimerScope10d59b0   eventTimer(g_timerName1a962c4);
        const std::uint32_t stepResult = Function10d6020(reachedTime);
        if (stepResult != kStepDone) {
            previousStepResult = stepResult;
            return stepResult;
        }
    }
    currentTime = reachedTime;
    previousStepResult = kStepDone;
    return kStepDone;
}
