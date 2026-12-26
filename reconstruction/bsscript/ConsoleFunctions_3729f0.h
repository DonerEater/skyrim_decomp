// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through Script_343d00.h, community declarations and CrashLogger PDB names; through ConsoleLog_90f1b0.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a holder for the console command handlers
// ConsoleFunctions::SetTriLinearThreshold: CRASHLOGGER_PDB(59818@2026.10.24); there in another scope, and the public name ends in an address, which is dropped
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of SCRIPT_FUNCTION::Execute_t
// ConsoleFunctions::kMaxTriLinearThreshold, g_format18406b0, threshold, level: GUESS(low)
#pragma once

#include "Script_343d00.h"

#include <cstdint>

extern const char g_format18406b0[];

class ConsoleFunctions
{
public:
    static constexpr std::uint32_t kMaxTriLinearThreshold = 3;

    static bool SetTriLinearThreshold(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
