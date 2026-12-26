// Source exposure: mixed (this project's unit for 0x14caf90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11f5580 TaskQueue_11f5580::Push
#include "TaskQueue_11f5580.h"

// Adds a task to the waiting ones while holding the lock.
void TaskQueue_11f5580::Push(const QueuedTask_11f5580& a_task)
{
    BSSpinLockGuard guard(&lock);
    tasks.Add<const QueuedTask_11f5580&>(a_task);
}
