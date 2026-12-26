// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9cf6e0 WritePapyrusLog
// Adapted bodies: WritePapyrusLog, whose naming step follows the cited f4_decomp file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_c_f4.cpp:144 (FormObjectNameCallback::operator(), the same naming step)
// memContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// policy, name, noneName, typeID, handle: GUESS(low)
#include "FreeFunction_9cf6e0.h"

#include "bscore/AutoMemContext.h"

// Writes a message about a form to the script log, with its name in front.
void WritePapyrusLog(TESForm* a_form, const char* a_message, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity)
{
    AutoMemContext memContext(kScriptMemoryContext);
    BSScript::IObjectHandlePolicy* policy = a_vm->GetObjectHandlePolicy1();
    BSFixedString name;
    static BSFixedString noneName(g_string17e3be0);
    if (a_form) {
        const VMTypeID typeID = static_cast<VMTypeID>(a_form->formType);
        const VMHandle handle = policy->GetHandleForObject(typeID, a_form);
        policy->ConvertHandleToString(handle, name);
    } else {
        name.Copy(noneName);
    }
    Papyrus::WriteLogLineFormatted(name.value, a_message, a_vm, a_stackId, a_severity);
}
