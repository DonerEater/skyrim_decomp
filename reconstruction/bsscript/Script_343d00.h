// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through ConsoleLog_90f1b0.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, ScriptCompiler, SCRIPT_HEADER, Script::header, COMPILER_NAME, COMPILER_NAME::kDefaultCompiler, COMPILER_NAME::kSystemWindowCompiler, Script::CompileAndRun_Impl, Script::ParseParameters, SCRIPT_PARAMETER, SCRIPT_FUNCTION, SCRIPT_FUNCTION::ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger PDB (59818@2026.10.24) calls 0x343d00 Console::CompileAndExecuteCommand; the community name is kept.
// ScriptCompiler::Compile, Script::Run: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_HEADER::variableCount, ::refObjectCount, ::dataSize, ::lastID, ::isQuestScript, ::isMagicEffectScript, ::isCompiled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script_tls_0x600, g_31dfb70: GUESS(low); the console-mode flag and the console log pointer, named as in skyrim_shared/conditions/Script.h
// a_translator, a_kind, a_targetRef, a_source, a_quick, a_owner, a_localData, a_event, kCompileContext, context, Script::unk00: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class Script;
class ScriptLocals;
class TESObjectREFR;

struct SCRIPT_FUNCTION
{
    struct ScriptData;
};

// Set while a command typed into the console runs on this thread.
extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*             g_31dfb70;

enum class COMPILER_NAME : std::uint32_t
{
    kDefaultCompiler = 0,
    kSystemWindowCompiler = 1
};

class ScriptCompiler
{
public:
    // callee at 0x347930; its merged unit declares only the first three parameters, but the caller here passes a fourth
    bool Compile(Script* a_source, TESObjectREFR* a_targetRef, COMPILER_NAME a_kind, bool a_quick);
};

struct SCRIPT_HEADER
{
    std::uint32_t variableCount;        // 00
    std::uint32_t refObjectCount;       // 04
    std::uint32_t dataSize;             // 08
    std::uint32_t lastID;               // 0C
    bool          isQuestScript;        // 10
    bool          isMagicEffectScript;  // 11
    bool          isCompiled;           // 12
};
static_assert(sizeof(SCRIPT_HEADER) == 0x14, "SCRIPT_HEADER size");

class Script
{
public:
    // Reads a command's arguments into the pointers that follow the fixed parameters.
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);

    void Run(TESObjectREFR* a_owner, ScriptLocals* a_localData, void* a_event, bool a_quick);
    void CompileAndRun_Impl(ScriptCompiler* a_translator, COMPILER_NAME a_kind, TESObjectREFR* a_targetRef);

    std::uint8_t  unk00[0x20];  // 00
    SCRIPT_HEADER header;       // 20
};
static_assert(offsetof(Script, header) == 0x20, "Script::header offset");
