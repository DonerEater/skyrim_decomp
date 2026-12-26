// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Debug, papyrus::Debug::StopScriptProfiling: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, SkyrimVM::GetProfiler: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; CrashLogger gives the function to GameVM; the class name is the one the accepted units use for this global
// BSScript::IVirtualMachine, BSScript::IVirtualMachine::SetLinkedCallback, BSScript::IVirtualMachine::TraceStack, a_callback, a_severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the first three slots
// Profiler, Profiler::Function9c39a0, g_skyrimVM21a36e0, kSeverityWarning, kText1992e30, a_vm, a_stackId, a_tag, a_scriptName, a_text, profiler, name: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a1f620.h"

constexpr std::uint32_t kSeverityWarning = 1;

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();                                                                          // 00
        virtual void SetLinkedCallback(void* a_callback);                                                    // 01
        virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

// Measures the scripts while profiling is on.
class Profiler
{
public:
    void Function9c39a0(const BSFixedString<char>& a_scriptName);  // callee at 0x9c39a0; guess: ends the profiling of one script
};

class SkyrimVM
{
public:
    Profiler* GetProfiler();  // callee at 0x9e21c0
};

extern SkyrimVM* g_skyrimVM21a36e0;

// The warning for a request while there is no profiler.
extern const char kText1992e30[];

namespace papyrus
{
    // The natives of the Debug script.
    class Debug
    {
    public:
        static void StopScriptProfiling(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, void* a_tag, const BSFixedString<char>& a_scriptName);
    };
}
