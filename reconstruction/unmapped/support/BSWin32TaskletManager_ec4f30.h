// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: BSWin32TaskletManager_ec4f30::BSWin32TaskletManager_ec4f30.
// ThreadProc, hInitThreadHandle, uiNumThreads, uiNumThreadsCreated, hThreadHandles, dwThreadIDs, bTerminated, QueueLock, pQueueHead, StartSemaphore, uiFlags, uiFlags2, hSignalSemaphore, uiPendingCallbacks, uiRefCount, auiNumThreads: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// dwInitThreadID, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Functionec5980: GUESS(low); the name bsinput/BSWin32TaskletManager_ec5980.h gives this function
// BSTaskletManager_ec4f30: STANDIN GUESS(low); partial view of BSTaskletManager (bscore/BSTaskletManager_ec39f0.h): what the code uses
// BSWin32TaskletManager_ec4f30: STANDIN GUESS(low); partial view of BSWin32TaskletManager (bsinput/BSWin32TaskletManager_ec3870.h): what the code uses
// CreateSemaphoreA, InitializeCriticalSection, CreateThread: OBSERVED; Windows functions the program imports by these names
// CallbackCounter_ec4f30, callbacks, ThreadStart_ec4f30, security, initialCount, maximumCount, name, section, stackSize, start, parameter, creationFlags, threadId, manager, Unk_00, unk0A, unk0C, unk79, unk7A, unk7C, unk2A8, kMaxThreads, kQueues, kMaxSemaphoreCount, kCreateSuspended: GUESS(low)
// CriticalSection_ec4f30, DebugInfo, LockCount, RecursionCount, OwningThread, LockSemaphore, SpinCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_ec4f30;
using ThreadStart_ec4f30 = unsigned long(__stdcall*)(void* parameter);
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* security, long initialCount, long maximumCount, const char* name);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection_ec4f30* section);
extern "C" __declspec(dllimport) void* __stdcall CreateThread(void* security, std::size_t stackSize, ThreadStart_ec4f30 start, void* parameter, unsigned long creationFlags, unsigned long* threadId);

// The Windows critical section that guards the queue.
struct CriticalSection_ec4f30
{
    void*       DebugInfo;       // 00
    long        LockCount;       // 08
    long        RecursionCount;  // 0C
    void*       OwningThread;    // 10
    void*       LockSemaphore;   // 18
    std::size_t SpinCount;       // 20
};
static_assert(sizeof(CriticalSection_ec4f30) == 0x28, "CriticalSection_ec4f30 size");

// The part of the manager that keeps count of its callbacks: a signal semaphore, the pending callbacks and a reference count.
struct CallbackCounter_ec4f30
{
    // Creates the signal semaphore and starts with no pending callbacks and one reference.
    CallbackCounter_ec4f30() :
        hSignalSemaphore(CreateSemaphoreA(nullptr, 0, 1, nullptr)), uiPendingCallbacks(0), uiRefCount(1)
    {}

    void*         hSignalSemaphore;    // 00
    std::uint32_t uiPendingCallbacks;  // 08
    std::uint32_t uiRefCount;          // 0C
};
static_assert(sizeof(CallbackCounter_ec4f30) == 0x10, "CallbackCounter_ec4f30 size");

// What the code uses of BSTaskletManager: its flags and the callback counter; the unknown members only keep the places.
struct BSTaskletManager_ec4f30
{
    // Clears the two flags and sets up the callback counter.
    BSTaskletManager_ec4f30() : uiFlags(0), uiFlags2(0) {}
    virtual void Unk_00();  // 00

    std::uint8_t           uiFlags;    // 08
    std::uint8_t           uiFlags2;   // 09
    std::uint16_t          unk0A;      // 0A
    std::uint32_t          unk0C;      // 0C
    CallbackCounter_ec4f30 callbacks;  // 10
};
static_assert(sizeof(BSTaskletManager_ec4f30) == 0x20, "BSTaskletManager_ec4f30 size");

// What the code uses of BSWin32TaskletManager: its threads and queues; the unknown members only keep the places.
struct BSWin32TaskletManager_ec4f30 : public BSTaskletManager_ec4f30
{
    // Sets up the lock, the start semaphore and empty queues, creates up to kMaxThreads suspended worker threads,
    // stopping at the first failure, and, when at least one was made, sets uiFlags and starts the init thread.
    BSWin32TaskletManager_ec4f30(std::uint32_t auiNumThreads);
    void Unk_00() override;  // 00
    static unsigned long __stdcall ThreadProc(void* manager);      // callee at 0xec59b0, declared only
    static unsigned long __stdcall Functionec5980(void* manager);  // callee at 0xec5980, declared only

    void*         hInitThreadHandle;    // 20
    std::uint32_t uiNumThreads;         // 28
    std::uint32_t uiNumThreadsCreated;  // 2C
    void*         hThreadHandles[6];    // 30
    unsigned long dwThreadIDs[6];       // 60
    bool          bTerminated;          // 78
    std::uint8_t  unk79;                // 79
    std::uint16_t unk7A;                // 7A
    std::uint32_t unk7C;                // 7C
    CriticalSection_ec4f30 QueueLock;  // 80
    void*         pQueueHead[64];       // A8
    std::uint64_t unk2A8[64];           // 2A8
    void*         StartSemaphore;       // 4A8
};
