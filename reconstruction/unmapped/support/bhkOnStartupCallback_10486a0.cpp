// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10486a0 bhkOnStartupCallback_10486a0::Run
// CI hash: 0x10486a0 ?Run@bhkOnStartupCallback_10486a0@@UEAAXXZ
#include "bhkOnStartupCallback_10486a0.h"

// guess: makes the memory for a thread that starts.
void bhkOnStartupCallback_10486a0::Run()
{
    const CriticalSectionGuard3336550 guard(g_threadMemoryLock3336550);
    if (g_threadMemoryCount3336678 < 16) {
        const AutoMemContext context(0x2F);
        ThreadMemory3336578& entry = g_threadMemory3336578[g_threadMemoryCount3336678];
        entry.memory = new HavokThreadMemory3336578(g_name3336548, 0x5000, true, 3);
        entry.memory->Function10a1030();
        entry.threadID = GetCurrentThreadId();
        ++g_threadMemoryCount3336678;
    }
}
