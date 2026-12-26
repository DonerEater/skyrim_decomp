// Source exposure: mixed (the pinned image listing and its table of script commands; the sources of the included headers, named there: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x37fbf0 GameFunctions_37fbf0::InstallMod
// CI hash: 0x37fbf0 ?InstallMod@GameFunctions_37fbf0@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// 0x37fcd0 GameFunctions_37fbf0::UninstallMod
// CI hash: 0x37fcd0 ?UninstallMod@GameFunctions_37fbf0@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_37fbf0.h"

// Reads the name of an add-on, builds the path of its file list and installs it.
bool GameFunctions_37fbf0::InstallMod(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    char modName[512];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, modName)) {
        return false;
    }
    FixedString260 path;
    const char* const folder = g_text20b4760;
    const Single_15999d0* const single = StaticSingleton::Op15999d0();
    path.Format(g_format1843298, single->text454, folder, modName);
    Function5b3840(path.c_str());
    Function5b1b00();
    Function5b4af0(true);
    return true;
}

// Reads the name of an add-on, builds the path of its file list and removes it.
bool GameFunctions_37fbf0::UninstallMod(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                        std::uint32_t& a_opcodeOffsetPtr)
{
    char modName[512];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, modName)) {
        return false;
    }
    FixedString260 path;
    const char* const folder = g_text20b4760;
    const Single_15999d0* const single = StaticSingleton::Op15999d0();
    path.Format(g_format1843298, single->text454, folder, modName);
    Function5b3e10(path.c_str());
    Function5b1b00();
    Function5b4af0(true);
    return true;
}
