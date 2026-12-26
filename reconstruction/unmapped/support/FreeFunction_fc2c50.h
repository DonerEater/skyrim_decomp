// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfc2c50, IOTask_fc2c50, IOTask_fc2c50::State, IOTaskPtr_fc2c50, IOThread_fc2c50, IOManager_fc2c50, kQueued, kStarting, kFinished: GUESS(low)
// refCount, state, id, task, threads, pendingByPriority, pendingTotal, wakeEvent, Unk01, Unk02, Unk03, Unk05, Unk06, Unk07, Enqueue, GetPriority, unk00, unk08, unkA0: GUESS(low)
// SetEvent: OBSERVED; the kernel32 import
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);

// A counted task that waits in one of the manager's queues.
class IOTask_fc2c50
{
public:
    enum State : long
    {
        kQueued = 1,
        kStarting = 2,
        kFinished = 6
    };

    virtual ~IOTask_fc2c50();  // 00

    long refCount;     // 08
    long state;        // 0C
    std::uint64_t id;  // 10
};
static_assert(offsetof(IOTask_fc2c50, refCount) == 0x08, "refCount offset");
static_assert(offsetof(IOTask_fc2c50, state) == 0x0C, "state offset");
static_assert(offsetof(IOTask_fc2c50, id) == 0x10, "id offset");

// Holds one reference to a task.
class IOTaskPtr_fc2c50
{
public:
    explicit IOTaskPtr_fc2c50(IOTask_fc2c50* a_task) :
        task(a_task)
    {
        if (task) {
            // atomic: references are counted across threads
            _InterlockedIncrement(&task->refCount);
        }
    }
    ~IOTaskPtr_fc2c50()
    {
        IOTask_fc2c50* held = task;
        if (held) {
            // atomic: the thread that drops the last reference deletes
            const long count = _InterlockedDecrement(&held->refCount);
            if (count == 0) {
                delete held;
            }
        }
    }

    IOTask_fc2c50* task;  // 00
};

struct IOThread_fc2c50
{
    std::uint8_t unk00[0x50];  // 00
    void* wakeEvent;           // 50
};
static_assert(offsetof(IOThread_fc2c50, wakeEvent) == 0x50, "wakeEvent offset");

class IOManager_fc2c50
{
public:
    virtual ~IOManager_fc2c50();  // 00
    virtual void Unk01();         // 01
    virtual void Unk02();         // 02
    virtual void Unk03();         // 03
    virtual bool Enqueue(std::uint64_t a_id, const IOTaskPtr_fc2c50& a_task, std::uint32_t a_flags);  // 04
    virtual void Unk05();         // 05
    virtual void Unk06();         // 06
    virtual void Unk07();         // 07
    virtual std::uint32_t GetPriority(std::uint64_t a_id);  // 08

    std::uint8_t unk08[0x90];   // 08
    IOThread_fc2c50** threads;  // 98
    std::uint8_t unkA0[0x10];   // A0
    long* pendingByPriority;    // B0
    long pendingTotal;          // B8
};
static_assert(offsetof(IOManager_fc2c50, threads) == 0x98, "threads offset");
static_assert(offsetof(IOManager_fc2c50, pendingByPriority) == 0xB0, "pendingByPriority offset");
static_assert(offsetof(IOManager_fc2c50, pendingTotal) == 0xB8, "pendingTotal offset");

bool Functionfc2c50(IOManager_fc2c50* a_manager, IOTask_fc2c50* a_task);  // compared: 0xfc2c50
