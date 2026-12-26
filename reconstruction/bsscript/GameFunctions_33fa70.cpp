// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33fa70 GameFunctions::GetCombatTargetHasKeyword
// Adapted bodies: none
#include "GameFunctions_33fa70.h"

// Sets the result to 1 when a target of the actor's combat group has the keyword in the first parameter, else to
// 0. In console mode the answer is printed.
bool GameFunctions::GetCombatTargetHasKeyword(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = AsActor(a_thisObj);
    if (actor && a_param1) {
        const CombatGroup* const group = actor->GetCombatGroup();
        if (group) {
            for (std::uint32_t i = 0; i < group->targets.count.size; ++i) {
                const CombatTarget* const targets = group->targets.data;
                const ActorHandle         handle = targets[i].targetHandle;
                const ActorSmartPointer   target(handle);
                if (target && target->HasKeywordHelper(static_cast<const BGSKeyword*>(a_param1))) {
                    a_result = 1.0;
                    break;
                }
            }
        }
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1839b18, a_result);
    }
    return true;
}
