// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through Script_343d00.h, community declarations and CrashLogger PDB names; through ConsoleLog_90f1b0.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3729f0 ConsoleFunctions::SetTriLinearThreshold
// CI hash: 0x3729f0 ?SetTriLinearThreshold@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAUScriptData@SCRIPT_FUNCTION@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "ConsoleFunctions_3729f0.h"

// Reads the threshold and caps it; the console only gets a message back.
bool ConsoleFunctions::SetTriLinearThreshold(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    float threshold = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, &threshold)) {
        return false;
    }
    std::uint32_t level = static_cast<std::uint32_t>(threshold);
    // NOTE: original only reports the capped value; nothing is stored.
    if (level > kMaxTriLinearThreshold) {
        level = kMaxTriLinearThreshold;
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format18406b0, level);
    }
    return true;
}
