// Source exposure: mixed (the pinned image listing; through CriticalSection_e6ec80.h, hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkSemaphore, Release, RunnerTask, Run, TaskRunner, AddTask, unk00, numThreads, unk0C, section, semaphore, unk60, tasks: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"
#include "bscore/CriticalSection_e6ec80.h"

struct hkSemaphore
{
    void Release(std::int32_t a_count);  // callee at 0xc03c30
};
class RunnerTask
{
public:
    virtual ~RunnerTask();
    virtual void Run();  // 01
};
class TaskRunner
{
public:
    void AddTask(RunnerTask* a_task);

    std::uint64_t        unk00;        // 00
    std::int32_t         numThreads;   // 08
    std::uint8_t         unk0C[0x44];  // 0C
    CriticalSection*     section;      // 50
    hkSemaphore*         semaphore;    // 58
    std::uint8_t         unk60[0x10];  // 60
    hkArray<RunnerTask*> tasks;        // 70
};
