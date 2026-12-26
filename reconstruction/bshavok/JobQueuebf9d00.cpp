// Source exposure: mixed (the pinned image listing; through hkSemaphore_c03c30.h, CrashLogger PDB names and symbol names of a sibling build; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf9d00 JobQueuebf9d00::WakeWaitingThread
// CI hash: 0xbf9d00 ?WakeWaitingThread@JobQueuebf9d00@@QEAAXPEAUQueueStatebf9d00@@@Z
// Adapted bodies: none.
#include "JobQueuebf9d00.h"

// Wakes one waiting thread when there are jobs. A thread that waits at the index of a queue with jobs goes first;
// without one, any thread that waits at a custom queue or later will do.
void JobQueuebf9d00::WakeWaitingThread(QueueStatebf9d00* a_state)
{
    bool         hasJobs = false;
    std::int32_t i;
    for (i = firstCustomQueue; i < endCustomQueue; ++i) {
        if (a_state->queues[i].numUsed != 0) {
            hasJobs = true;
            if (a_state->numWaiting[i] != 0) {
                goto wake;
            }
        }
    }
    for (; i < numQueues; ++i) {
        if (a_state->queues[i].numUsed != 0) {
            hasJobs = true;
            break;
        }
    }
    if (!hasJobs) {
        return;
    }
    for (i = firstCustomQueue; i < numThreadKinds; ++i) {
        if (a_state->numWaiting[i] != 0) {
            goto wake;
        }
    }
    return;

wake:
    --a_state->numWaiting[i];
    ReleaseSemaphoreCountc03c60(semaphores[i], 1);
}
