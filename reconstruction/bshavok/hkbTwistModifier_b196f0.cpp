// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb196f0 hkbTwistModifier::Functionb196f0
// Adapted bodies: hkbTwistModifier::Functionb196f0, the timer calls only, follows hkbWorld::step (unmapped/support/hkbWorld_ad98a0).
#include "hkbTwistModifier_b196f0.h"

// Runs 0xb297b0 inside a timer when the context has a character with a setup and a skeleton.
void hkbTwistModifier::Functionb196f0(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    hkTimerCommandAdd(g_timerName19e4e68);
    if (a_context.character && a_context.character->setup && a_context.character->setup->animationSkeleton) {
        sub_140A4D810(a_output, a_context.character->setup->animationSkeleton->unk38);
    }
    hkTimerCommandAdd(g_timerEnd);
}
