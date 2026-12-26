// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetReplacedItemType: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ConsoleLog, ConditionFunctions367430: STANDIN GUESS(low); only the members the compared code uses are declared
// ConditionFunctions367430::GetReplacedItemType, TESObjectREFR::GetReferenceName: CRASHLOGGER_PDB(59818@2026.10.24); the first is compared in unmapped/support/Obj33b6f0.h, which types its parameters by the fields it reads
// ConsoleLog::Function90f1b0, a_format: GUESS(low); the name of the merged unit skyrim/interface/ConsoleLog_90f1b0.h
// Script_tls_0x600, g_consoleLog: GUESS(low); the console-mode flag and the console log pointer, named as in the merged units
// kItemTypeFormat367430, a_ref, a_slot, a_unused, itemSlot, console, result: GUESS(low)
#pragma once

#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESObjectREFR
{
public:
    const char* GetReferenceName();  // callee at 0x2f0b30
};

class ConditionFunctions367430
{
public:
    static bool GetReplacedItemType(TESObjectREFR* a_ref, void* a_slot, void* a_unused, double& a_result);  // callee at 0x33b6f0
};

class ConsoleLog
{
public:
    std::int32_t Function90f1b0(const char* a_format, ...);  // callee at 0x90f1b0
};

extern ConsoleLog* g_consoleLog;             // data at 0x31dfb70
extern const char  kItemTypeFormat367430[];  // data at 0x183ed90
extern __declspec(thread) bool Script_tls_0x600;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool GetReplacedItemType(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                    std::uint32_t& a_opcodeOffsetPtr);
};
