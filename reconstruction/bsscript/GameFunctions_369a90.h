// Source exposure: mixed (the pinned image listing and its table of script commands; the sources of the included headers, named there: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions_369a90: STANDIN GUESS(low); a static container for script command handlers, the original owner is unverified
// GameFunctions_369a90::GetGraphVariableInt, GameFunctions_369a90::GetGraphVariableFloat: GUESS(medium); the commands of these names in the command table of the pinned image use these handlers
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script, Script::ParseParameters, a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: declared in the included GameFunctions_36a220.h, labelled there
// Obj33e980, Ref33e980, Obj33e9e0, Ref33e9e0: declared in the included Obj33e980.h and Obj33e9e0.h, labelled there
// Script_tls_0x600, g_31dfb70: GUESS(low); named as in skyrim_shared/conditions/Script.h: the per-thread switch for console output and the console
// g_text183f008, g_text183f028: GUESS(low); messages for the console
// a_result, name, handled: GUESS(low)
#pragma once

#include "GameFunctions_36a220.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../unmapped/support/Obj33e980.h"
#include "../unmapped/support/Obj33e9e0.h"

#include <cstdint>

// The handlers of the commands that read a variable of a reference's behavior graph.
class GameFunctions_369a90
{
public:
    static bool GetGraphVariableInt(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                        std::uint32_t& a_opcodeOffsetPtr);
    static bool GetGraphVariableFloat(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                          std::uint32_t& a_opcodeOffsetPtr);
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;        // data at 0x31dfb70
extern const char  g_text183f008[];  // data at 0x183f008
extern const char  g_text183f028[];  // data at 0x183f028
