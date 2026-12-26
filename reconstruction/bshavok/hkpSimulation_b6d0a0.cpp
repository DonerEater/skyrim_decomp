// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; also through bshavok/hkpWorld_b5a190.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb6d0a0 hkpSimulation::Functionb6d0a0
// CI hash: 0xb6d0a0 ?Functionb6d0a0@hkpSimulation@@UEAAIXZ
// Adapted bodies: none
#include "hkpSimulation_b6d0a0.h"

// NOTE: only one timer is started here; hkTimerSplitList is the shared helper that writes such a command.

// Brings the current time up to date. Once it has reached the time to simulate to, the world tells its post-simulation listeners, if
// it has any, under a timer. The step result is then set to 0 and returned.
std::uint32_t hkpSimulation::Functionb6d0a0()
{
    currentTime = Functionb6e8a0();
    if (currentTime >= simulateUntilTime && world->worldPostSimulationListeners.size != 0) {
        hkTimerSplitList(g_timer19f58a8);
        world->Functionb6b4c0();
        hkTimerEndList();
    }
    previousStepResult = 0;
    return previousStepResult;
}
