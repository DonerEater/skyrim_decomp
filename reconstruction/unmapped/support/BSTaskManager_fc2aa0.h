// Source exposure: mixed (this project's unit for 0x19bbb0; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// BSTaskManager: EXE_RTTI STANDIN
// TaskThread_fc2aa0, TaskManagerBase_fc2aa0, TaskQueue_fc2aa0: GUESS(low) STANDIN
// Stop, unk08, unk00, FreeBlock, a_block, queue, threads, unkA0, threadCount, unkAC, threadData, unkB8, static_assert, i: GUESS(low)
// MemoryManager, Instance, Deallocate: from the included headers, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstdint>

// One of the threads that work on the tasks.
class TaskThread_fc2aa0
{
public:
    virtual ~TaskThread_fc2aa0();  // 00

    void Stop();  // callee at 0xce4190
};

class TaskManagerBase_fc2aa0
{
public:
    virtual ~TaskManagerBase_fc2aa0();  // 00, callee at 0xfc4130

    std::uint64_t unk08[7];  // 08
};

struct TaskQueue_fc2aa0
{
    ~TaskQueue_fc2aa0();  // callee at 0xfc4040

    std::uint64_t unk00[11];  // 00
};

class BSTaskManager : public TaskManagerBase_fc2aa0
{
public:
    ~BSTaskManager() override;  // compared: 0xfc2aa0

    // Gives a block back to the general heap.
    // noexcept: the exception data of 0xfc2aa0 has a terminate state over each of these calls
    static void FreeBlock(void* a_block) noexcept { MemoryManager::Instance().Deallocate(a_block, false); }

    TaskQueue_fc2aa0    queue;        // 40
    TaskThread_fc2aa0** threads;      // 98
    std::uint64_t       unkA0;        // A0
    std::uint32_t       threadCount;  // A8
    std::uint32_t       unkAC;        // AC
    void*               threadData;   // B0
    std::uint64_t       unkB8;        // B8
};
static_assert(sizeof(BSTaskManager) == 0xC0, "BSTaskManager size");
