// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions::RefreshINI, ConsoleFunctions::PlaySyncAnim, ConsoleFunctions::ToggleControlsDriven, ConsoleFunctions::SyncCharacterFromSaveFile: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the handlers with the namespaces GameFunc::handler, GameFunc::native and ConsoleFunc::handler
// ConsoleFunctions: GUESS(low)
#pragma once

#include "GameFunctions.h"

class ConsoleFunctions
{
public:
    static bool RefreshINI(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x371300
    static bool PlaySyncAnim(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x371fe0
    static bool ToggleControlsDriven(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                     double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37b3a0
    static bool SyncCharacterFromSaveFile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                          TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                          ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37f730
};
