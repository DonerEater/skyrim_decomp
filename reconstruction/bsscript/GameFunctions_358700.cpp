// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x358700 GameFunctions::PickIdle
// Adapted bodies: none
#include "GameFunctions_358700.h"

// Lets the idle manager pick an idle for the actor, with the target of the actor's process as the second
// reference. Both outcomes return true.
bool GameFunctions::PickIdle(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                             ScriptLocals*, double&, std::uint32_t&)
{
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor && actor->currentProcess) {
        const RefrSmartPointer target(actor->currentProcess->GetTarget());
        if (g_21a05f0->Function3b91d0(actor, target.get(), 0)) {
            return true;
        }
    }
    return true;
}
