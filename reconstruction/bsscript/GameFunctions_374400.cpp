// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_1_f4.cpp:509
// 0x374400 GameFunctions::SetPapyrusVariable
// Adapted bodies: the steps of the body follow the sibling body named above (CC0-1.0); the calls, offsets and types are read from the pinned image listing; through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSTSmartPointer copy and release from include/RE/B/BSTSmartPointer.h:113, :213 and :220, BSIntrusiveRefCounted::IncRef and DecRef from include/RE/B/BSIntrusiveRefCounted.h:13 and :19.
#include "GameFunctions_374400.h"

// Sets the named variable to the given value in every script attached to the reference.
bool GameFunctions::SetPapyrusVariable(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                       TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                       ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    bool result = true;
    if (a_thisObj) {
        char variable[0x200] = {};
        char value[0x200] = {};
        result = Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
                                         a_scriptObj, a_locals, variable, value);
        if (result && variable[0] && value[0]) {
            BSTSmartPointer<BSScript::IVirtualMachine> vm;
            vm = g_21a36e0->impl;
            const BSScript::IObjectHandlePolicy* const policy = vm->GetObjectHandlePolicy();
            const std::uint32_t              typeID = static_cast<std::uint32_t>(a_thisObj->formType);
            const std::uint64_t              handle = policy->GetHandleForObject(typeID, a_thisObj);
            SetPapyrusVarFunctor             functor(vm.get(), variable, value);
            vm->ForEachBoundObject(handle, functor);
        }
    }
    return result;
}
