// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404fe780.cpp:98
// 0x35a500 GameFunctions::AddToContainer
// GameFunctions::AddToContainer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of the body follow the sibling body named above (CC0-1.0); the calls, offsets and types are read from the pinned image listing.
#include "GameFunctions_35a500.h"

// Moves the reference into the container given. If it already lies in another container, that container hands it
// over. For the player a message is shown unless the command is silent.
bool GameFunctions::AddToContainer(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    std::int32_t   silent = 0;
    bool           parsed = false;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &target, &silent)) {
        parsed = true;
        if (a_thisObj && IsInventoryFormType(a_thisObj->objectReference->formType) && target && target->GetContainer()) {
            const ObjectRefHandle handle = a_thisObj->extraList.GetReferenceHandle();
            // The image looks this handle up through the second copy of the lookup, at 0x17ebe0.
            const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> current(handle);
            if (current.get() != target) {
                if (current) {
                    if (InventoryChanges* const changes = current->GetInventoryChanges()) {
                        changes->Function230cc0(a_thisObj, target, false);
                    }
                } else {
                    a_thisObj->Function2f38a0();
                    target->Function2e7b60(a_thisObj, 1, true, false);
                }
                if (target == g_31df300 && silent == 0) {
                    Function935d60(a_thisObj->objectReference, 1, true, true, nullptr);
                }
            }
        }
    }
    return parsed;
}
