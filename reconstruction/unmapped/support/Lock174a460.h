// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection174a460, Lock174a460: GUESS(low) STANDIN
// unk00, a_section, g_lock31dfb90, g_lock32035a8, g_lock3211b70, g_lock3220b20, g_lock32442a8, g_lock3244320, g_lock331c580, g_lock331d900, g_lock331db00, g_lock332df10, g_lock33516f8: GUESS(low)
// DebugInfo, LockCount, RecursionCount, OwningThread, LockSemaphore, SpinCount: GUESS(low); the names are those of the Windows SDK (winnt.h), that the lock is this type is seen from the import
// DeleteCriticalSection: OBSERVED; imports of the image
#pragma once

#include <cstdint>

struct CriticalSection174a460
{
    void* DebugInfo;              // 00
    std::int32_t LockCount;       // 08
    std::int32_t RecursionCount;  // 0C
    void* OwningThread;           // 10
    void* LockSemaphore;          // 18
    std::uint64_t SpinCount;      // 20
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection174a460* a_section);

class Lock174a460
{
public:
    Lock174a460();
    // Destroys the lock.
    ~Lock174a460()
    {
        DeleteCriticalSection(&unk00);
    }

    CriticalSection174a460 unk00;  // 00
};

extern Lock174a460 g_lock31dfb90;
extern Lock174a460 g_lock32035a8;
extern Lock174a460 g_lock3211b70;
extern Lock174a460 g_lock3220b20;
extern Lock174a460 g_lock32442a8;
extern Lock174a460 g_lock3244320;
extern Lock174a460 g_lock331c580;
extern Lock174a460 g_lock331d900;
extern Lock174a460 g_lock331db00;
extern Lock174a460 g_lock332df10;
extern Lock174a460 g_lock33516f8;
