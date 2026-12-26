// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSSimpleList.h, community declarations, Fallout 4 symbol-file names and sibling sources; through ConsoleLog_90f1b0.h, community declarations; through Script_343d00.h and TESDataHandler_1beaf0.h, community declarations and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x377b20 ConsoleCommand::CloseFile
// CI hash: 0x377b20 ?CloseFile@ConsoleCommand@@SA_NPEBUSCRIPT_PARAMETER@@PEAUScriptData@SCRIPT_FUNCTION@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "ConsoleCommand_377b20.h"

// Closes the named data file and reports the outcome to the console.
bool ConsoleCommand::CloseFile(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    char name[512];
    name[0] = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, name)) {
        return false;
    }
    if (name[0]) {
        if (TESFile* file = g_dataHandler219ded8->FindModByFileName(name)) {
            g_dataHandler219ded8->Function1c2290(true);
            file->CloseTES(false);
            g_dataHandler219ded8->Function1c2290(false);
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format1841008, name);
            }
        } else if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format1841020, name);
        }
    } else if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1841040);
    }
    return true;
}
