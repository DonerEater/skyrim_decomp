// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x363cd0 GameFunctions::GetPlayerGrabbedRef
// Adapted bodies: none
#include "GameFunctions_363cd0.h"

// Reads the reference the player has grabbed into the result, or 0 when there is none. In console mode its form
// ID is printed.
bool GameFunctions::GetPlayerGrabbedRef(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                        ScriptLocals*, double& a_result, std::uint32_t&)
{
    a_result = 0.0;
    std::uint32_t          formID = 0;
    const ObjectRefHandle  handle = g_player3230778->grabbedObject;
    const RefrSmartPointer grabbed(handle);
    if (grabbed) {
        formID = grabbed->formID;
        SetFormResult345810(formID, a_result);
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183ebb8, formID);
    }
    return true;
}
