// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33db70 GameFunctions::Function33db70
// Adapted bodies: none
#include "GameFunctions_33db70.h"

// Reads a counter kept by the player into the result when the reference is an actor. What the counter counts is
// not known. In console mode the value is printed.
bool GameFunctions::Function33db70(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        Actor* const actor = a_thisObj->formType == FormType::kActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
        double value = 0.0;
        if (actor) {
            value = static_cast<float>(g_player3230778->unk730);
            a_result = value;
        }
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format18395b0, value);
        }
    }
    return true;
}
