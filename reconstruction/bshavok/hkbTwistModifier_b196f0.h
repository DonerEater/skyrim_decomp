// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbTwistModifier: EXE_RTTI STANDIN; the function is in slot 0x17 of its virtual table. Partial view; the merged hkbTwistModifier_b196a0.h declares it without this function
// hkbTwistModifier::Functionb196f0: GUESS(low); placeholder name
// hkbTwistModifier::sub_140A4D810: CRASHLOGGER_PDB(59818@2026.10.24)
// a_context, a_output, a_pose, g_timerName19e4e68: GUESS(low); the global is a string in the image, named by address
// hkbModifier, hkbContext, hkbCharacter, hkbGeneratorOutput, hkTimerCommandAdd, g_timerEnd: from hkbModifier.h, hkbContext_b0a8d0.h and hkbWorld_ad98a0.h, labelled there
#pragma once

#include "hkbContext_b0a8d0.h"
#include "hkbModifier.h"

extern const char g_timerName19e4e68[];

// Twists a chain of bones.
class hkbTwistModifier : public hkbModifier
{
public:
    void Functionb196f0(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // compared: 0xb196f0
    // callee at 0xb297b0; a guess: twists the bones in a_output, starting from the skeleton's own pose
    void sub_140A4D810(hkbGeneratorOutput& a_output, void* a_pose);
};
