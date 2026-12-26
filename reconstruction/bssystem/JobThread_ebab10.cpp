// Source exposure: mixed (CrashLogger PDB names; community headers, through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from JobThread_ebde40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kWaitForever, startHook (local names): GUESS(low)
// 0xebab10 BSJobs::JobThread::ThreadProc
// CI hash: 0xebab10 ?ThreadProc@JobThread@BSJobs@@QEAAIXZ
// Adapted bodies: none
#include "JobThread_ebab10.h"

// Asks for the thread's scrap heap, calls the start hook if there is one, and then processes jobs each time the event
// is set, until the thread is told to stop.
std::uint32_t BSJobs::JobThread::ThreadProc()
{
    constexpr unsigned long kWaitForever = 0xFFFFFFFF;

    GetScrapHeapOfThread(&MemoryManager::Instance(), &g_threadHeapIndex1a42638);

    void (*startHook)(void*) = g_jobThreadHook3301898;
    if (startHook) {
        startHook(this);
    }

    while (!stopping) {
        WaitForSingleObject(waitEvent->handle, kWaitForever);
        if (!stopping) {
            ProcessJobs(0);
        }
    }
    return 0;
}
