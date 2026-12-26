// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x330a00 GameFunctions::GetPermanentActorValue
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): IsInitiallyDisabled from src/RE/T/TESObjectREFR.cpp:699.
#include "GameFunctions_330a00.h"

// Reads the permanent value of the actor value the first parameter names. For an actor that starts disabled it
// is read from the base object instead. In console mode the value is printed.
bool GameFunctions::GetPermanentActorValue(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    Actor* const actor = AsActor(a_thisObj);
    if (actor) {
        const std::int32_t actorValue = static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(a_param1));
        if (!actor->IsInitiallyDisabled()) {
            a_result = actor->actorValueOwner.GetPermanentActorValue(actorValue);
        } else {
            a_result = static_cast<TESNPC*>(actor->objectReference)->actorValueOwner.GetPermanentActorValue(actorValue);
        }
        if (Script_tls_0x600) {
            ConsoleLog* const log = g_31dfb70;
            log->Function90f1b0(g_format1836e38, Function4430e0(actorValue), a_result);
        }
    }
    return true;
}
