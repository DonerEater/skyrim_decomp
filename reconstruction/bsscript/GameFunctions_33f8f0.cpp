// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the zero test of the result matches only under the fast floating-point recipe.
// 0x33f8f0 GameFunctions::HasBoundWeaponEquipped
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): TESObjectWEAP::IsBound from src/RE/T/TESObjectWEAP.cpp:54.
#include "GameFunctions_33f8f0.h"

// Sets the result to 1 when the actor holds a bound weapon in the hand the first parameter picks, else to 0. In
// console mode the answer is printed.
bool GameFunctions::HasBoundWeaponEquipped(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = AsActor(a_thisObj);
    const std::uint32_t hand = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1));
    if (actor) {
        AIProcess* const process = actor->currentProcess;
        if (process) {
            TESForm* const item = hand == kLeftHand ? process->GetEquippedLeftHand() : process->GetEquippedRightHand();
            if (item && item->formType == FormType::kWeapon && static_cast<TESObjectWEAP*>(item)->IsBound()) {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1839ac8, a_result == 0.0 ? g_text1837e5c : g_emptyText1b58020, hand == kLeftHand ? g_text1839ab4 : g_text1839abc);
    }
    return true;
}
