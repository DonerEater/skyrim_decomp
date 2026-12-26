// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionea6920, StopWorkers_ea6920, Cleanup_ea6920, g_initialized_ea6920, g_threadA_ea6920, g_threadB_ea6920, g_flagA_ea6920, g_flagB_ea6920, g_flagC_ea6920, g_workerThreads_ea6920, g_semaphore_ea6920, g_ptrA_ea6920, g_ptrB_ea6920: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
extern "C" __declspec(dllimport) int __stdcall TerminateThread(void* a_thread, unsigned long a_exitCode);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_semaphore, long a_releaseCount, long* a_previousCount);

void StopWorkers_ea6920();
void Cleanup_ea6920();

extern std::uint8_t g_initialized_ea6920;
extern void* g_threadA_ea6920;
extern void* g_threadB_ea6920;
extern bool g_flagA_ea6920;
extern bool g_flagB_ea6920;
extern bool g_flagC_ea6920;
extern void* g_workerThreads_ea6920[8];
extern void* g_semaphore_ea6920;
extern void* g_ptrA_ea6920;
extern void* g_ptrB_ea6920;

bool Functionea6920();  // compared: 0xea6920
