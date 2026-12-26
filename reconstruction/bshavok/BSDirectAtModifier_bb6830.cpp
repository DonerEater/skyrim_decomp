// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbb6830 BSDirectAtModifier::Functionbb6830
// Adapted bodies: BSDirectAtModifier::Functionbb6830, the timer calls only, follows hkbWorld::step (unmapped/support/hkbWorld_ad98a0).
#include "BSDirectAtModifier_bb6830.h"

// Runs 0xbbdc20 inside a timer, with the character's skeleton and transform and the vector the context gives.
void BSDirectAtModifier::Functionbb6830(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    hkTimerCommandAdd(g_timerName1a03f80);
    hkbCharacter* contextCharacter = a_context.character;
    void* modelTransform = contextCharacter->worldFromModel;
    hkaSkeleton* skeleton = contextCharacter->setup->animationSkeleton;
    sub_140ADF630(skeleton, modelTransform, a_context.Functionacaea0(), a_output);
    hkTimerCommandAdd(g_timerEnd);
}
