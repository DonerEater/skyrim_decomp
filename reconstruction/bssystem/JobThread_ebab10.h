// Source exposure: mixed (CrashLogger PDB names; community headers, through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from JobThread_ebde40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSJobs::JobThread, BSJobs::JobThread::ThreadProc: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included JobThread_ebde40.h
// a_thread, ScrapHeap, GetScrapHeapOfThread, a_manager, a_index, g_threadHeapIndex1a42638, g_jobThreadHook3301898: GUESS(low)
// WaitForSingleObject, a_handle, a_milliseconds: GUESS(low); named after the system function with these arguments
#pragma once

#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "JobThread_ebde40.h"

class ScrapHeap;

// guess: finds the scrap heap of the running thread. Callee at 0xcdd7e0, declared only.
ScrapHeap* GetScrapHeapOfThread(MemoryManager* a_manager, std::uint32_t* a_index);

extern std::uint32_t g_threadHeapIndex1a42638;

// Called with the thread when it starts, if the game has set it.
extern void (*g_jobThreadHook3301898)(void* a_thread);

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
