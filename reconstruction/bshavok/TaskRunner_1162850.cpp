// Source exposure: mixed (the pinned image listing; through CriticalSection_e6ec80.h, hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1162850 TaskRunner::AddTask
// CI hash: 0x1162850 ?AddTask@TaskRunner@@QEAAXPEAVRunnerTask@@@Z
// Adapted bodies: none
#include "TaskRunner_1162850.h"

// Hands the task to the worker threads, or runs it at once when there is only one thread.
void TaskRunner::AddTask(RunnerTask* a_task)
{
    if (numThreads > 1) {
        EnterCriticalSection(section);
        tasks.PushValue(a_task);
        LeaveCriticalSection(section);
        semaphore->Release(1);
    } else {
        a_task->Run();
        delete a_task;
    }
}
