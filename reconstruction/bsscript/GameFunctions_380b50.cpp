// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x380b50 GameFunctions::Function380b50
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSString destructor and c_str from include/RE/B/BSString.h:129 and :194.
#include "GameFunctions_380b50.h"

// Asks the online service manager for the user's first kind of account ID, prints it and copies it to the
// clipboard. Each other outcome prints its own message.
bool GameFunctions::Function380b50(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                   ScriptLocals*, double& a_result, std::uint32_t&)
{
    a_result = 0.0;
    BSString value;
    switch (Function12531b0(g_31e0138, value)) {
    case QueryResult::kFound:
        g_31dfb70->Function90f1b0(g_format1844538, value.c_str());
        if (Function385940(value.c_str())) {
            g_31dfb70->Function90f1b0(g_format1844550, value.c_str());
        }
        a_result = 1.0;
        break;
    case QueryResult::kUnk3:
        g_31dfb70->Function90f1b0(g_text1844570);
        break;
    case QueryResult::kUnk4:
        g_31dfb70->Function90f1b0(g_text18445b0);
        break;
    default:
        g_31dfb70->Function90f1b0(g_text18445f8);
        break;
    }
    return true;
}
