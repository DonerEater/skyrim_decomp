// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33b620 GameFunctions::GetEquippedItemType
// Adapted bodies: none
#include "GameFunctions_33b620.h"

// Reads the item type ID of what the actor holds in the hand the first parameter picks. In console mode it is
// printed.
bool GameFunctions::GetEquippedItemType(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = AsActor(a_thisObj);
    TESForm*     item = nullptr;
    if (actor) {
        AIProcess* const process = actor->currentProcess;
        if (process) {
            const std::uint32_t hand = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1));
            if (hand == kLeftHand) {
                item = process->GetEquippedLeftHand();
            } else if (hand == kRightHand) {
                item = process->GetEquippedRightHand();
            }
            // NOTE: the original does not check that there is an item.
            a_result = item->GetEquippedItemTypeId();
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format1838d48, hand == kLeftHand ? g_text1b54478 : g_text1b54480, static_cast<std::int32_t>(a_result));
            }
        }
    }
    return true;
}
