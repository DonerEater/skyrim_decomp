// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x380c90 GameFunctions::Function380c90
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSString destructor and c_str from include/RE/B/BSString.h:129 and :194.
#include "GameFunctions_380c90.h"

// Asks the online service manager for the user's account name and prints it. Each other outcome prints its own
// message.
bool GameFunctions::Function380c90(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                   ScriptLocals*, double& a_result, std::uint32_t&)
{
    a_result = 0.0;
    BSString value;
    switch (Function1253270(g_31e0138, value)) {
    case QueryResult::kFound:
        g_31dfb70->Function90f1b0(g_format1844618, value.c_str());
        a_result = 1.0;
        break;
    case QueryResult::kUnk3:
        g_31dfb70->Function90f1b0(g_text1844640);
        break;
    case QueryResult::kUnk4:
        g_31dfb70->Function90f1b0(g_text1844690);
        break;
    case QueryResult::kUnk5:
        g_31dfb70->Function90f1b0(g_text18446e8);
        break;
    default:
        g_31dfb70->Function90f1b0(g_text1844728);
        break;
    }
    return true;
}
