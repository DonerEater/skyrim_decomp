// Source exposure: mixed (the pinned image listing; names from anonymous and public sibling code, community headers, 2013 map and CrashLogger names; through the included headers also Fallout 4 symbol names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDynamicPersistenceManager_204fd0: SYMBOLS(tesv-2013-map) STANDIN; BGSDynamicPersistenceManager there
// BGSDynamicPersistenceManager_204fd0::RemoveTask: GUESS(low); the name the callers in bssystem/QueuedPromoteReferencesTask.h use
// IOTask: declared in bsmain/AddCellGrassTask_19edb0.h
// TaskPointer204fd0, TaskPointer204fd0::task, TaskList204fd0, Find, RemoveFast, tasks, lock, unk*, a_task, a_index: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator: declared in bscore/BSTArray_ce0a20.h
// BSSpinLock: declared in bscore/BSSpinLock.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bsmain/AddCellGrassTask_19edb0.h"

// A counted pointer to a task.
class TaskPointer204fd0
{
public:
    ~TaskPointer204fd0()
    {
        IOTask* const held = task;
        if (held) {
            // Interlocked, as the count of a shared object needs.
            const long count = _InterlockedDecrement(&held->refCount);
            if (count == 0) {
                delete held;
            }
        }
    }

    bool operator==(const IOTask* a_task) const { return task == a_task; }

    IOTask* task;  // 00
};

// The tasks the manager has queued.
class TaskList204fd0 : public BSTArray<TaskPointer204fd0, BSTArrayHeapAllocator>
{
public:
    // The index of the task, or kNoIndex. The same steps as BSTArray::Find of the included header, which takes an element, not a plain pointer.
    std::uint32_t Find(const IOTask* a_task) const
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t size = QSize();
        for (std::uint32_t i = 0; i < size && found == kNoIndex; ++i) {
            if (QItems()[i] == a_task) {
                found = i;
            }
        }
        return found;
    }

    // Removes one element and fills its place with the last one.
    void RemoveFast(std::uint32_t a_index)
    {
        const std::uint32_t behind = QSize() - a_index - 1;
        const std::uint32_t moved = behind < 1 ? behind : 1;
        DestructItems(a_index, 1);
        MoveItems(QItems(), a_index, QSize() - moved, moved, sizeof(TaskPointer204fd0));
        --iSize;
    }
};

// The manager with its list of tasks. It is named by the address, as the class in bssystem/QueuedPromoteReferencesTask.h takes another
// type of task and has no members.
class BGSDynamicPersistenceManager_204fd0
{
public:
    // Takes the task out of the list, if it is there.
    void RemoveTask(IOTask* a_task);  // compared: 0x204fd0

    TaskList204fd0 tasks;  // 00
    BSSpinLock     lock;   // 18
};
static_assert(offsetof(BGSDynamicPersistenceManager_204fd0, lock) == 0x18, "BGSDynamicPersistenceManager_204fd0::lock offset");
