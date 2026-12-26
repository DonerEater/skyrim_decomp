// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkControlsModifier: EXE_RTTI STANDIN; the function is in slot 0x17 of its virtual table. Partial view; the merged hkbFootIkControlsModifier_ade6b0.h declares it without this function
// hkbFootIkControlsModifier::Functionb0a8d0: GUESS(low); placeholder name
// hkbFootIkControlsModifier::sub_140A4B8F0: CRASHLOGGER_PDB(59818@2026.10.24)
// a_context, a_output, a_data, a_size, g_timerName19e46f8, driver, driverData, driverSize: GUESS(low); the global is a string in the image, named by address
// hkbModifier, hkbContext, hkbCharacter, hkbFootIkDriver, hkbGeneratorOutput, hkTimerCommandAdd, g_timerEnd: from hkbModifier.h, hkbContext_b0a8d0.h and hkbWorld_ad98a0.h, labelled there
#pragma once

#include "hkbContext_b0a8d0.h"
#include "hkbModifier.h"

extern const char g_timerName19e46f8[];

// Puts the settings for foot placement into the output.
class hkbFootIkControlsModifier : public hkbModifier
{
public:
    void Functionb0a8d0(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // compared: 0xb0a8d0
    // callee at 0xb27890; a guess: copies this modifier's settings to a_output when it has a place for them
    void sub_140A4B8F0(hkbGeneratorOutput& a_output, void* a_data, std::int32_t a_size);
};
