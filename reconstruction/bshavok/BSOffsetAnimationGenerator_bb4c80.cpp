// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbb4c80 BSOffsetAnimationGenerator::generate
// Adapted bodies: BSOffsetAnimationGenerator::generate, the timer calls only, follows hkbWorld::step (unmapped/support/hkbWorld_ad98a0).
#include "BSOffsetAnimationGenerator_bb4c80.h"

// Inside a timer: passes the first child's output on to a_output unless it is missing or already the same object, then runs 0xbbd9d0
// with the two stored arrays.
void BSOffsetAnimationGenerator::generate(const hkbContext&, hkbGeneratorOutput** a_childOutputs, hkbGeneratorOutput& a_output)
{
    hkTimerCommandAdd(g_timerName1a03ad0);
    if (&a_output != a_childOutputs[0] && a_childOutputs[0]) {
        a_childOutputs[0]->Functionaeca70(a_output);
    }
    sub_140ADF3E0(unk78, unk88, a_childOutputs, a_output);
    hkTimerCommandAdd(g_timerEnd);
}
