// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTCommonScrapHeapMessageQueue_BSPackedTask_::Func7: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPackedTask: declared and labelled in bscore/TaskQueueInterface_668030.h
// BSTCommonScrapHeapMessageQueue_BSPackedTask_, TaskNode6628a0, FreeTaskNode6628a0, next, task, unk00, heap, head: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/TaskQueueInterface_668030.h"

struct TaskNode6628a0 {
    TaskNode6628a0*  next;  // 00
    BSPackedTask      task;  // 08
};
static_assert(offsetof(TaskNode6628a0, task) == 0x8, "TaskNode6628a0::task");

void FreeTaskNode6628a0(void* a_heap, TaskNode6628a0* a_node);  // callee at 0xcdfc60, declared only

class BSTCommonScrapHeapMessageQueue_BSPackedTask_
{
public:
    bool Func7(BSPackedTask* a_out);  // compared: 0x6628a0

    std::uint8_t    unk00[0x10];
    void*           heap;         // 10
    TaskNode6628a0* head;         // 18
};
static_assert(offsetof(BSTCommonScrapHeapMessageQueue_BSPackedTask_, heap) == 0x10, "heap offset");
static_assert(offsetof(BSTCommonScrapHeapMessageQueue_BSPackedTask_, head) == 0x18, "head offset");
