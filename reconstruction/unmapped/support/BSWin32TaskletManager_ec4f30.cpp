// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: BSWin32TaskletManager_ec4f30::BSWin32TaskletManager_ec4f30.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec4f30 BSWin32TaskletManager_ec4f30::BSWin32TaskletManager_ec4f30
// CI hash: 0xec4f30 ??0BSWin32TaskletManager_ec4f30@@QEAA@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_b_o2.cpp:9337
// Adapted bodies: BSWin32TaskletManager_ec4f30::BSWin32TaskletManager_ec4f30, from src/f4staging/f4blk_141b60000_b_o2.cpp (0x141b6bb10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSWin32TaskletManager_ec4f30.h"

#include <algorithm>

namespace {
const std::uint32_t kMaxThreads = 6;
const std::uint32_t kQueues = 64;
const long kMaxSemaphoreCount = 0x7fffffff;
const unsigned long kCreateSuspended = 0x4;
}

// Sets up the lock, the start semaphore and empty queues, creates up to kMaxThreads suspended worker threads,
// stopping at the first failure, and, when at least one was made, sets uiFlags and starts the init thread.
BSWin32TaskletManager_ec4f30::BSWin32TaskletManager_ec4f30(std::uint32_t auiNumThreads)
{
    unsigned long dwInitThreadID;
    auiNumThreads = std::min(auiNumThreads, kMaxThreads);
    hInitThreadHandle = nullptr;
    uiNumThreadsCreated = 0;
    bTerminated = false;
    uiNumThreads = auiNumThreads;
    InitializeCriticalSection(&QueueLock);
    StartSemaphore = CreateSemaphoreA(nullptr, 0, kMaxSemaphoreCount, nullptr);
    for (std::uint32_t index = 0; index < kQueues; ++index) {
        pQueueHead[index] = nullptr;
    }
    for (std::uint32_t index = 0; index < kMaxThreads; ++index) {
        hThreadHandles[index] = nullptr;
        dwThreadIDs[index] = 0;
    }
    std::uint32_t index = 0;
    while (index < uiNumThreads) {
        hThreadHandles[index] = CreateThread(nullptr, 0, ThreadProc, this, kCreateSuspended, &dwThreadIDs[index]);
        if (!hThreadHandles[index]) {
            break;
        }
        ++uiNumThreadsCreated;
        ++index;
    }
    uiFlags = uiNumThreadsCreated > 0;
    if (uiFlags) {
        hInitThreadHandle = CreateThread(nullptr, 0, Functionec5980, this, 0, &dwInitThreadID);
    }
}
