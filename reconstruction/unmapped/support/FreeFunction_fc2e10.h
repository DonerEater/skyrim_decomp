// Source exposure: mixed (pinned image and community function boundaries).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original reconstruction of an IO task cancellation loop.
// Functionfc2e10, IOManager_fc2e10, Task_fc2e10, SmartPtr_fc2e10 and referenced helpers: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <intrin.h>

struct Task_fc2e10 {
    virtual ~Task_fc2e10();
    virtual void VSlot1();
    virtual void VSlot2();
    virtual void OnCancel(std::int32_t a_prevState, void* a_arg);

    std::int32_t refCount;
    std::int32_t state;

    bool TryTransitionState(std::int32_t a_expected, std::int32_t a_desired) {
        // Atomic state transition shared across IO worker threads.
        bool ok = _InterlockedCompareExchange(
                      reinterpret_cast<volatile long*>(&state), a_desired, a_expected) ==
                  a_expected;
        // Full memory fence to publish the task state update.
        _mm_mfence();
        return ok;
    }
};

struct SmartPtr_fc2e10 {
    Task_fc2e10* ptr;

    explicit SmartPtr_fc2e10(Task_fc2e10* a_ptr) : ptr(a_ptr) {
        if (ptr) {
            // Atomic reference count increment for intrusive task ownership.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&ptr->refCount));
        }
    }

    ~SmartPtr_fc2e10() {
        // Atomic reference count decrement; delete when last owner releases.
        if (ptr && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ptr->refCount), -1) == 1) {
            delete ptr;
        }
    }
};

struct IOManager_fc2e10 {
    std::uint8_t unk00[0x40];
    std::uint32_t waitQueue40;
};

extern std::uint8_t g_flag_fc2e10;

void RemoveTask_fc2e10(IOManager_fc2e10* a_self, Task_fc2e10* a_task);
void WaitTask_fc2e10(void* a_queue, std::uint32_t* a_timeout);

void Functionfc2e10(IOManager_fc2e10* a_self, Task_fc2e10* a_task, void* a_arg);
