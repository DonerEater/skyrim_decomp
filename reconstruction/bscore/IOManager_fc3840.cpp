// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; symbol file names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// action, thread: GUESS(low)
// 0xfc3840 IOManager::ResumeThreads
// Adapted bodies: none
#include "IOManager_fc3840.h"

// Withdraws one pause request. The last one waits until every thread has paused, then lets them all run again.
bool IOManager::ResumeThreads()
{
    // The request count is shared by every thread that pauses the manager, so it is lowered atomically.
    if (pauseRequests != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(&pauseRequests)) == 0) {
        while (pausedCount != threadCount) {
            BSTaskManagerWaitAction action = BSTaskManagerWaitAction::kPauseThreads;
            events.SendEvent(&action);
            ::Sleep(1);
        }
        for (std::uint32_t i = 0; i < threadCount; ++i) {
            BSTaskThread* thread = threads[i];
            ::SetEvent(thread->taskEvent);
            ::ReleaseSemaphore(thread->pauseSemaphore, 1, nullptr);
            // The woken threads change the paused count too.
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&pausedCount));
        }
        return true;
    }
    return false;
}
