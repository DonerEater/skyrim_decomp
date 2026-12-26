// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkThread_ab3750.h, a Fallout 4 name hint; through bscore/BSThread_ce40a0.h, community headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the thread naming follows the matched 0xeaed40 (reconstruction/bssystem/FreeFunction_eaed40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkThread_ab3680: GUESS(low) STANDIN; hkThread with the two members more that this function needs
// Start, threadId, a_startAddress, a_argument, a_name, a_stackSize: GUESS(low)
// ThreadStartRoutine, a_code, a_flags, a_argumentCount, a_arguments: GUESS(low)
// RaiseException: OBSERVED
// _exception_code: GUESS(high); the compiler's name for GetExceptionCode
// CreateThread: from bscore/BSThread_ce40a0.h, labelled there
// hkResult, kSuccess, kFailure: CRASHLOGGER_PDB(59818@2026.10.24)
// hkThread, m_thread: from bshavok/hkThread_ab3750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSThread_ce40a0.h"
#include "generated/crashlogger_pdb/types/hkResult.h"
#include "hkThread_ab3750.h"

// What a new thread runs.
typedef std::uint32_t(__stdcall* ThreadStartRoutine)(void* a_argument);

extern "C" __declspec(dllimport) void __stdcall RaiseException(
    unsigned long a_code, unsigned long a_flags, unsigned long a_argumentCount, const unsigned long long* a_arguments);

// The compiler's own function that reads the code of the exception in a filter.
extern "C" unsigned long __cdecl _exception_code();

// The merged hkThread has only the handle of the thread.
class hkThread_ab3680 : public hkThread
{
public:
    // Compared: 0xab3680.
    hkResult Start(ThreadStartRoutine a_startAddress, void* a_argument, const char* a_name, std::int32_t a_stackSize);

    std::uint64_t threadId;  // 08
};
static_assert(offsetof(hkThread_ab3680, threadId) == 0x08, "hkThread_ab3680 threadId offset");
