// Source exposure: mixed (the pinned image listing and its table of script commands; the sources of the included headers, named there: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x369a90 GameFunctions_369a90::GetGraphVariableInt
// CI hash: 0x369a90 ?GetGraphVariableInt@GameFunctions_369a90@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// 0x369b80 GameFunctions_369a90::GetGraphVariableFloat
// CI hash: 0x369b80 ?GetGraphVariableFloat@GameFunctions_369a90@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_369a90.h"

// Reads the name of a graph variable, looks up its whole number on the calling reference and prints it to the console
// when output is switched on.
bool GameFunctions_369a90::GetGraphVariableInt(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                               std::uint32_t& a_opcodeOffsetPtr)
{
    char name[260];
    bool handled = true;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, name)) {
        if (a_thisObj) {
            // Ref33e980 is the callee unit's view of TESObjectREFR.
            handled = Obj33e980::GetGraphVariableInt(reinterpret_cast<Ref33e980*>(a_thisObj), name, nullptr, &a_result);
        }
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_text183f008, a_result);
        }
    } else {
        handled = false;
    }
    return handled;
}

// Reads the name of a graph variable, looks up its decimal number on the calling reference and prints it to the console
// when output is switched on.
bool GameFunctions_369a90::GetGraphVariableFloat(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                                 std::uint32_t& a_opcodeOffsetPtr)
{
    char name[260];
    bool handled = true;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, name)) {
        if (a_thisObj) {
            // Ref33e9e0 is the callee unit's view of TESObjectREFR.
            handled = Obj33e9e0::GetGraphVariableFloat(reinterpret_cast<Ref33e9e0*>(a_thisObj), name, nullptr, &a_result);
        }
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_text183f028, a_result);
        }
    } else {
        handled = false;
    }
    return handled;
}
