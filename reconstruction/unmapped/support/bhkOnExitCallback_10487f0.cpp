// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10487f0 bhkOnExitCallback_10487f0::Run
// CI hash: 0x10487f0 ?Run@bhkOnExitCallback_10487f0@@UEAAXXZ
#include "bhkOnExitCallback_10487f0.h"

// guess: gives the memory of the thread that ends back.
// NOTE: original leaves the thread and the deleted memory in the table, and does not lower the count.
void bhkOnExitCallback_10487f0::Run()
{
    const CriticalSectionGuard3336550 guard(g_threadMemoryLock3336550);
    if (g_unk3336690) {
        ThreadMemory3336578* entry = g_threadMemory3336578;
        for (int i = 0; i < g_threadMemoryCount3336678; ++i, ++entry) {
            if (GetCurrentThreadId() == entry->threadID) {
                entry->memory->Function10a1140();
                delete entry->memory;
                break;
            }
        }
    }
}
