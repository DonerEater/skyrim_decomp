// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string and the script machine come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Debug, papyrus::Debug::CloseUserLog, papyrus::Debug::OpenUserLog: CRASHLOGGER_PDB(59818@2026.10.24)
// g_skyrimVM21a36e0, a_vm, a_stackId, a_tag, a_logName, name: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bsscript/SkyrimVM_9d8b30.h"
#include "FreeFunction_a1f620.h"

extern SkyrimVM* g_skyrimVM21a36e0;

namespace papyrus
{
    // The natives of the Debug script.
    class Debug
    {
    public:
        static void CloseUserLog(void* a_vm, std::uint32_t a_stackId, void* a_tag, const BSFixedString<char>& a_logName);
        static bool OpenUserLog(void* a_vm, std::uint32_t a_stackId, void* a_tag, const BSFixedString<char>& a_logName);
    };
}
