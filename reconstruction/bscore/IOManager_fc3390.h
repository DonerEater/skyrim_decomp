// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG); CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOTask_fc3390: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IOManager_fc3390: GUESS(low) STANDIN; a partial view of IOManager with the slots up to the one used here
// sub_140D29580: CRASHLOGGER_PDB(59818@2026.10.24); its merged declaration is in IOManager_fc2d40.h
// IOManager_fc3390::ResubmitTask: CRASHLOGGER_PDB(59818@2026.10.24); slot 0x11 of its IOManager table
// SetTaskKey, IOTask_fc3390::SwitchState, state, key, a_task, a_key, a_from, a_to: GUESS(low)
// TaskState_fc3390, kIdle, kLocked, kRunning: GUESS(low); only the values 0, 2 and 3 are seen here
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10: GUESS(low); slots not used here
// unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Where a task is on its way through the manager.
enum TaskState_fc3390 : long
{
    kIdle = 0,
    kLocked = 2,
    kRunning = 3
};

// A load task that waits in the queue of the I/O threads.
class IOTask_fc3390
{
public:
    virtual ~IOTask_fc3390();

    // Moves the task from one state to another; false when another thread was faster.
    bool SwitchState(TaskState_fc3390 a_from, TaskState_fc3390 a_to)
    {
        // The I/O threads change the state of the same task.
        const bool switched = _InterlockedCompareExchange(&state, a_to, a_from) == a_from;
        // The new state must be visible before the task is touched.
        _mm_mfence();
        return switched;
    }

    std::uint32_t unk08;  // 08
    // volatile: changed by several threads through interlocked operations
    volatile long state;  // 0C
    std::uint64_t key;    // 10
};
static_assert(offsetof(IOTask_fc3390, state) == 0xC, "IOTask_fc3390::state offset");
static_assert(offsetof(IOTask_fc3390, key) == 0x10, "IOTask_fc3390::key offset");

class IOManager_fc3390
{
public:
    virtual ~IOManager_fc3390();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void ResubmitTask(IOTask_fc3390* a_task);  // slot 0x11

    // Changes the key of a task; false when the task could not be locked.
    bool SetTaskKey(IOTask_fc3390* a_task, std::uint64_t a_key);  // compared: 0xfc3390

private:
    // Takes a locked task out of its queue.
    bool sub_140D29580(IOTask_fc3390* a_task);  // callee at 0xfc2d40
};
