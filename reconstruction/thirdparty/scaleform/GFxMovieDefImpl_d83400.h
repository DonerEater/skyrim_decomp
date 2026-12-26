// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// GFxMovieDefImpl_d83400, WaitForFrame: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; GFxMovieDefImpl
// Mutex_d83400, WaitCondition_d83400, LoadUpdateSync_d83400, MovieLoadState_d83400, MovieLoadData_d83400, MovieBindData_d83400, MutexLocker_d83400, Lock, Unlock, Wait, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00, mutex, waitCondition, loadState, framesLoaded, unkDC, sync, state, loadData, bindData, a_mutex, a_delay, a_frame: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in mutex wrapping a critical section with Lock and Unlock methods.
struct Mutex_d83400
{
    void Lock();
    void Unlock();

    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(Mutex_d83400) == 0x28, "Mutex_d83400 size");

// Stand-in wait condition variable.
struct WaitCondition_d83400
{
    bool Wait(Mutex_d83400* a_mutex, std::uint32_t a_delay);
};

// Stand-in synchronization object pairing a mutex and a wait condition.
struct LoadUpdateSync_d83400
{
    std::uint8_t         unk00[0x10];    // 00
    Mutex_d83400         mutex;          // 10
    WaitCondition_d83400 waitCondition;  // 38
};
static_assert(offsetof(LoadUpdateSync_d83400, mutex) == 0x10, "mutex offset");
static_assert(offsetof(LoadUpdateSync_d83400, waitCondition) == 0x38, "waitCondition offset");

// Scoped mutex locker.
struct MutexLocker_d83400
{
    explicit MutexLocker_d83400(Mutex_d83400* a_mutex) : mutex(a_mutex)
    {
        mutex->Lock();
    }

    ~MutexLocker_d83400()
    {
        mutex->Unlock();
    }

    Mutex_d83400* mutex;  // 00
};

// Stand-in movie load state block.
struct MovieLoadState_d83400
{
    std::uint8_t           unk00[0xD4];  // 00
    std::int32_t           loadState;    // D4
    std::uint32_t          framesLoaded; // D8
    std::uint8_t           unkDC[0x0C];  // DC
    LoadUpdateSync_d83400* sync;         // E8
};
static_assert(offsetof(MovieLoadState_d83400, loadState) == 0xD4, "loadState offset");
static_assert(offsetof(MovieLoadState_d83400, framesLoaded) == 0xD8, "framesLoaded offset");
static_assert(offsetof(MovieLoadState_d83400, sync) == 0xE8, "sync offset");

// Stand-in intermediate load data wrapper.
struct MovieLoadData_d83400
{
    std::uint8_t          unk00[0x40];  // 00
    MovieLoadState_d83400* state;       // 40
};
static_assert(offsetof(MovieLoadData_d83400, state) == 0x40, "state offset");

// Stand-in movie bind data wrapper.
struct MovieBindData_d83400
{
    std::uint8_t         unk00[0x18];  // 00
    MovieLoadData_d83400* loadData;    // 18
};
static_assert(offsetof(MovieBindData_d83400, loadData) == 0x18, "loadData offset");

// Stand-in view of GFxMovieDefImpl for WaitForFrame.
class GFxMovieDefImpl_d83400
{
public:
    void WaitForFrame(std::uint32_t a_frame);

    std::uint8_t         unk00[0x38];  // 00
    MovieBindData_d83400* bindData;    // 38
};
static_assert(offsetof(GFxMovieDefImpl_d83400, bindData) == 0x38, "bindData offset");
