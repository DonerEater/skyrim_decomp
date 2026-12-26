// Source exposure: mixed (the pinned image listing and its table of script commands; the sources of the included headers, named there: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions_37fbf0: STANDIN GUESS(low); a static container for script command handlers, the original owner is unverified
// GameFunctions_37fbf0::InstallMod, GameFunctions_37fbf0::UninstallMod: GUESS(medium); the commands of these names in the command table of the pinned image use these handlers
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script, Script::ParseParameters, a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: declared in the included ConsoleFunctions_37fdb0.h, labelled there
// FixedString260, Single_15999d0, StaticSingleton, Function5b4af0, g_text20b4760, g_format1843298: declared in the included ConsoleFunctions_37fdb0.h, labelled there
// Function5b3840, Function5b3e10, Function5b1b00, a_path: GUESS(low); the install and uninstall steps of the add-on code
// a_result, modName, path, folder, single: GUESS(low)
#pragma once

#include "ConsoleFunctions_37fdb0.h"

#include <cstdint>

bool Function5b3840(const char* a_path);  // callee at 0x5b3840
bool Function5b3e10(const char* a_path);  // callee at 0x5b3e10
void Function5b1b00();                    // callee at 0x5b1b00

// The handlers of the commands that add and remove a downloaded add-on.
class GameFunctions_37fbf0
{
public:
    static bool InstallMod(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                           std::uint32_t& a_opcodeOffsetPtr);
    static bool UninstallMod(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);
};
