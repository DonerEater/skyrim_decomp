// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; a sibling function name; the included merged headers).
// Code origin: written from the pinned image listing; the step information, the simulation class and the world view follow bshavok/hkpSimulation_b6cee0.h in open pull request 4687 at bab1302e4c (contrib/batch-72, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// Recipe reason: the test of the step length against zero matches only under the fast floating-point recipe.
// 0xb6dcb0 hkpSimulation::Functionb6dcb0
// CI hash: 0xb6dcb0 ?Functionb6dcb0@hkpSimulation@@QEAAIXZ
// Adapted bodies: hkStepInfo::Set, from the constructor there, and the timed listener call, from hkpSimulation::Collide (bshavok/hkpSimulation_b6cee0.cpp) in open pull request 4687 at bab1302e4c (contrib/batch-72, same contributor, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkpSimulation_b6dcb0.h"

// Goes on with a step that stopped early. Calls 0xb57a30 on the world and passes a time span to slot 0x11: from the current time to the
// current physics time when the step had stopped while the time was moved on, else the step that starts at the current physics time.
// If the global word then says so, the step stops again and the stored result is returned. Otherwise a step that had stopped in its
// collision part also gets the rest of that part: the physics time moves on and the listeners of the world, if any, are called under a
// timer. The stored result is then set to kStepDone and returned.
std::uint32_t hkpSimulation::Functionb6dcb0()
{
    world->Functionb57a30(0, 1);

    hkStepInfo stepInfo;
    if (previousStepResult == kStepStoppedInAdvanceTime) {
        stepInfo.Set(currentTime, currentPsiTime);
    } else {
        stepInfo.Set(currentPsiTime, currentPsiTime + physicsDeltaTime);
    }
    Slot11(stepInfo);

    if (g_state3271428 == kStateStop) {
        hkTimerCommandAdd(g_timerEnd);  // NOTE: original ends a timer here that this function did not start
        return previousStepResult;
    }

    if (previousStepResult == kStepStoppedInCollide) {
        currentPsiTime += physicsDeltaTime;
        if (world->listeners._size != 0) {
            hkTimerCommandAdd(g_timerName19f5898);
            world->Functionb6b7c0(&stepInfo);
            hkTimerCommandAdd(g_timerEnd);
        }
        lastProcessingStep = kLastStepCollide;
    }
    previousStepResult = kStepDone;
    return kStepDone;
}
