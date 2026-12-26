// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x340080 GameFunctions::Function340080
// Adapted bodies: none
#include "GameFunctions_340080.h"

// Adds the time since the last reading to the player's running total and reads the total in hours. Guess from
// the counters alone: this is the real time played. In console mode the value is printed.
bool GameFunctions::Function340080(TESObjectREFR*, void*, void*, double& a_result)
{
    a_result = 0.0;
    PlayerCharacter* const player = g_player3230778;
    player->elapsedTicks += GetTickCount() - player->lastTickCount;
    player->lastTickCount = GetTickCount();
    a_result = player->elapsedTicks * kHoursPerTick;
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1839c18, a_result);
    }
    return true;
}
