// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xea6920 Functionea6920
// Adapted bodies: none
#include "FreeFunction_ea6920.h"

// Shuts down worker and helper threads with a 5-second timeout and clears global state pointers.
bool Functionea6920()
{
    if (g_initialized_ea6920 == 1) {
        StopWorkers_ea6920();

        g_flagA_ea6920 = false;
        if (g_threadA_ea6920 != nullptr) {
            if (WaitForSingleObject(g_threadA_ea6920, 5000) == 0x102) {
                TerminateThread(g_threadA_ea6920, 0);
            }
            g_threadA_ea6920 = nullptr;
        }

        g_flagB_ea6920 = false;
        for (std::int64_t i = 0; i < 8; ++i) {
            if (g_workerThreads_ea6920[i] != nullptr) {
                if (WaitForSingleObject(g_workerThreads_ea6920[i], 5000) == 0x102) {
                    TerminateThread(g_workerThreads_ea6920[i], 0);
                }
                g_workerThreads_ea6920[i] = nullptr;
            }
        }

        g_flagC_ea6920 = false;
        ReleaseSemaphore(g_semaphore_ea6920, 1, nullptr);

        if (g_threadB_ea6920 != nullptr) {
            if (WaitForSingleObject(g_threadB_ea6920, 5000) == 0x102) {
                TerminateThread(g_threadB_ea6920, 0);
            }
            g_threadB_ea6920 = nullptr;
        }

        Cleanup_ea6920();
        g_initialized_ea6920 = 0;
    }

    g_ptrA_ea6920 = nullptr;
    g_ptrB_ea6920 = nullptr;
    return true;
}
