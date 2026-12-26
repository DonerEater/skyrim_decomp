// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37b8d0 GameFunctions::Function37b8d0
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSTSmartPointer copy and release from include/RE/B/BSTSmartPointer.h:113, :213 and :220, BSIntrusiveRefCounted::IncRef and DecRef from include/RE/B/BSIntrusiveRefCounted.h:13 and :19.
#include "GameFunctions_37b8d0.h"

// Hands the script handle of the form given to the script profiler through 0x9c3e40. Guess from the shape alone:
// the counterpart of the command at 0x37b7a0. Prints a message without a profiler or a form.
bool GameFunctions::Function37b8d0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm* form = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &form)) {
        return false;
    }
    if (form) {
        void* const profiler = g_21a36e0->GetProfiler();
        if (profiler) {
            BSTSmartPointer<BSScript::IVirtualMachine> vm;
            vm = g_21a36e0->impl;
            const BSScript::IObjectHandlePolicy* const policy = vm->GetObjectHandlePolicy();
            const std::uint32_t              typeID = static_cast<std::uint32_t>(form->formType);
            Function9c3e40(profiler, policy->GetHandleForObject(typeID, form));
        } else {
            g_31dfb70->Function90f1b0(g_text1842628);
        }
    } else {
        g_31dfb70->Function90f1b0(g_text1842660);
    }
    return true;
}
