// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3699c0 GameFunctions::ShouldAttackKill
// Adapted bodies: none
#include "GameFunctions_3699c0.h"

// Asks the condition function of the same name about the target given and, in console mode, prints its answer.
bool GameFunctions::ShouldAttackKill(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                     double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    Actor* target = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target)) {
        return false;
    }
    const bool handled = ConditionFunctions::ShouldAttackKill(a_thisObj, target, nullptr, a_result);
    if (!Script_tls_0x600) {
        return handled;
    }
    g_31dfb70->Function90f1b0(g_format183efe8, a_result);
    return handled;
}
