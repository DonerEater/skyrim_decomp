// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDirectAtModifier: EXE_RTTI STANDIN; the function is in slot 0x17 of its virtual table. Partial view; the merged BSDirectAtModifier_bb6740.h declares it without this function
// BSDirectAtModifier::Functionbb6830: GUESS(low); placeholder name
// BSDirectAtModifier::sub_140ADF630: CRASHLOGGER_PDB(59818@2026.10.24)
// a_context, a_output, a_skeleton, a_worldFromModel, a_worldUp, g_timerName1a03f80, contextCharacter, skeleton, modelTransform: GUESS(low); the global is a string in the image, named by address
// hkbModifier, hkbContext, hkbCharacter, hkaSkeleton, hkbGeneratorOutput, hkVector4, hkTimerCommandAdd, g_timerEnd: from hkbModifier.h, hkbContext_b0a8d0.h, hkVector4.h and hkbWorld_ad98a0.h, labelled there
#pragma once

#include "hkbContext_b0a8d0.h"
#include "hkbModifier.h"

extern const char g_timerName1a03f80[];

// Turns bones towards a direction.
class BSDirectAtModifier : public hkbModifier
{
public:
    void Functionbb6830(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // compared: 0xbb6830
    // callee at 0xbbdc20; a guess: works out the turn and writes it to a_output
    void sub_140ADF630(hkaSkeleton* a_skeleton, void* a_worldFromModel, const hkVector4& a_worldUp, hkbGeneratorOutput& a_output);
};
