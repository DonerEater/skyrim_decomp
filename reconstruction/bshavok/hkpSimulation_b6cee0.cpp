// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; a sibling function name; the included merged headers).
// Code origin: written from the pinned image listing; the member view of hkpSimulation follows hkpSimulation_b6d0a0 in open pull request 4278 at 99008f48d8 (contrib/batch-62, same contributor, MIT) and the names of the early stop follow hkpContinuousSimulation_10d4310 in open pull request 4298 at cd256d2f7d (contrib/batch-63, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// Recipe reason: the test of the step length against zero matches only under the fast floating-point recipe.
// 0xb6cee0 hkpSimulation::Collide
// CI hash: 0xb6cee0 ?Collide@hkpSimulation@@UEAAIXZ
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkpSimulation_b6cee0.h"

// Does the collision part of a step, under a timer. A step that stopped early is handed to 0xb6dcb0 instead. Otherwise passes the time
// span from the current physics time to the end of the step to slot 0x11. If the global word then says so, the step stops here with
// kStepStoppedInCollide. If not, moves the physics time to the end of the step, calls 0xb5c350 on the world and, when the world has
// listeners, 0xb6b7c0 with the time span, under a timer of its own. Returns the result of the step.
std::uint32_t hkpSimulation::Collide()
{
    std::uint32_t stepResult;
    hkTimerCommandAdd(g_timerName19f5888);
    if (previousStepResult != kStepDone) {
        stepResult = Functionb6dcb0();
    } else {
        hkStepInfo stepInfo(currentPsiTime, currentPsiTime + physicsDeltaTime);
        Slot11(stepInfo);
        if (g_state3271428 == kStateStop) {
            stepResult = kStepStoppedInCollide;
        } else {
            currentPsiTime += physicsDeltaTime;
            world->Functionb5c350();
            if (world->listeners._size != 0) {
                hkTimerCommandAdd(g_timerName19f5898);
                world->Functionb6b7c0(&stepInfo);
                hkTimerCommandAdd(g_timerEnd);
            }
            lastProcessingStep = kLastStepCollide;
            stepResult = kStepDone;
        }
        previousStepResult = stepResult;
    }
    hkTimerCommandAdd(g_timerEnd);
    return stepResult;
}
