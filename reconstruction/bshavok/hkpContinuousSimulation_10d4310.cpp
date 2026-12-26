// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; also through bshavok/hkpWorld_b5a190.h).
// Code origin: written from the pinned image listing; the class views and the end of the function follow hkpSimulation::Functionb6d0a0 (reconstruction/bshavok/hkpSimulation_b6d0a0.cpp) in open pull request 4278 (contrib/batch-62, commit 99008f48d8, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10d4310 hkpContinuousSimulation::Function10d4310
// CI hash: 0x10d4310 ?Function10d4310@hkpContinuousSimulation@@UEAAIXZ
// Adapted bodies: the timed call at the end, from hkpSimulation::Functionb6d0a0 (reconstruction/bshavok/hkpSimulation_b6d0a0.cpp) in open pull request 4278 (contrib/batch-62, commit 99008f48d8, same contributor, MIT)
#include "hkpContinuousSimulation_10d4310.h"

// Does the step, then passes the map at 0x50, unless it is empty, to slot 0x14. If the global word says so, ends with
// kStepStopped. Otherwise, once the current time has reached the time to simulate to, calls 0xb5c350 on the world and lets the
// world tell its post-simulation listeners, if it has any, under a timer. Returns the result of the step.
std::uint32_t hkpContinuousSimulation::Function10d4310()
{
    const std::uint32_t result = Function10d59b0();
    if (!unk50.IsEmpty()) {
        Slot14(world->collisionInput, unk50);
    }
    if (g_state3271428 == kStateStop) {
        return kStepStopped;
    }
    if (!(simulateUntilTime > currentTime)) {
        world->Functionb5c350();
        if (world->worldPostSimulationListeners.size != 0) {
            // A timer that stands alone starts and ends with the same kind of command as the next timer of a list.
            hkTimerSplitList(g_timer19f58a8);
            world->Functionb6b4c0();
            hkTimerSplitList(g_timerEnd);
        }
    }
    return result;
}
