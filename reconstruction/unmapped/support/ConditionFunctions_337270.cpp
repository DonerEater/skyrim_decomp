// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x337270 ConditionFunctions::IsCurrentSpell
// CI hash: 0x337270 ?IsCurrentSpell@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none
#include "ConditionFunctions_337270.h"

// Tells whether a spell is the one in use at a casting source.
bool ConditionFunctions::IsCurrentSpell(TESObjectREFR* a_ref, void* a_param1, void* a_param2, double& a_result)
{
    Actor* actor = nullptr;
    a_result = 0.0;
    if (a_ref && a_ref->formType == 0x3E) {
        actor = static_cast<Actor*>(a_ref);
    }
    const std::int32_t source = static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(a_param1));
    if (source >= 0 && source < 4 && actor && actor->currentSpell[source] == a_param2) {
        a_result = 1.0;
    }
    if (g_consoleOutput_tls_0x600) {
        g_consoleLog->Print(g_isCurrentSpellFormat, a_result);
    }
    return true;
}
