// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, semaphore, spinCount: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         semaphore;       // 18
    std::uint64_t spinCount;       // 20
};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);
