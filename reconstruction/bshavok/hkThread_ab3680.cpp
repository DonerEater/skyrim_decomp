// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkThread_ab3750.h, a Fallout 4 name hint; through bscore/BSThread_ce40a0.h, community headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the thread naming follows the matched 0xeaed40 (reconstruction/bssystem/FreeFunction_eaed40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xab3680 hkThread_ab3680::Start
// CI hash: 0xab3680 ?Start@hkThread_ab3680@@QEAA?AW4hkResult@@P6AIPEAX@Z0PEBDH@Z
// Adapted bodies: the thread naming, from 0xeaed40, with another filter.
// ThreadNameInfo: from bssystem/FreeFunction_eaed40.h, labelled there
// kThreadNameInfoType, kSetThreadNameException, kContinueExecution: GUESS(low); as in 0xeaed40
// kExecuteHandler: GUESS(low)
#include "hkThread_ab3680.h"

#include "bssystem/FreeFunction_eaed40.h"

namespace
{
    constexpr std::uint32_t kThreadNameInfoType = 0x1000;
    constexpr unsigned long kSetThreadNameException = 0x406D1388;
    constexpr int kContinueExecution = -1;
    constexpr int kExecuteHandler = 1;
}

// Starts a thread, remembers its handle and its id, and tells a debugger its name.
hkResult hkThread_ab3680::Start(ThreadStartRoutine a_startAddress, void* a_argument, const char* a_name, std::int32_t a_stackSize)
{
    std::uint32_t newThreadId;
    m_thread = CreateThread(nullptr, a_stackSize, a_startAddress, a_argument, 0, &newThreadId);
    if (!m_thread) {
        return hkResult::kFailure;
    }
    threadId = newThreadId;

    // A debugger that is attached reads the name from this exception; without one the program just goes on.
    ThreadNameInfo info;
    info.type = kThreadNameInfoType;
    info.name = a_name;
    info.threadId = newThreadId;
    info.flags = 0;
    __try {
        RaiseException(kSetThreadNameException, 0,
            // NOTE: original counts in 32-bit words although each argument is 64 bits wide.
            sizeof(info) / sizeof(std::uint32_t),
            reinterpret_cast<const unsigned long long*>(&info));
    } __except (_exception_code() == kSetThreadNameException ? kContinueExecution : kExecuteHandler) {
    }
    return hkResult::kSuccess;
}
