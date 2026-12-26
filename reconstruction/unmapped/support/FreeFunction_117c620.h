// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function117c620, CriticalSection_117c620, LockSafe_117c620, SysAllocBase_117c620, HeapRoot_117c620, FreeArenaArray_1192b60, g_globalGranulator_117c620, g_heapRoot_117c620: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_117c620
{
    void*         debugInfo;
    long          lockCount;
    long          recursionCount;
    void*         owningThread;
    void*         lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection_117c620) == 0x28, "CriticalSection_117c620 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_117c620* a_cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_117c620* a_cs);

struct LockSafe_117c620
{
    struct Locker
    {
        explicit Locker(LockSafe_117c620* a_lock)
            : lock(a_lock)
        {
            EnterCriticalSection(&lock->cs);
        }
        ~Locker()
        {
            LeaveCriticalSection(&lock->cs);
        }

        LockSafe_117c620* lock;
    };

    ~LockSafe_117c620();

    CriticalSection_117c620 cs;
};

class SysAllocBase_117c620
{
public:
    virtual ~SysAllocBase_117c620() {}
};

void FreeArenaArray_1192b60(void* a_bookkeeper, void* a_ptr, std::uint64_t a_size);

class HeapRoot_117c620
{
public:
    int DestroyArena_117ce90(std::uint64_t a_arena);

    SysAllocBase_117c620 base00;
    SysAllocBase_117c620 base08;
    std::uint8_t         unk10[0x220];
    void*                bookkeeperHead;
    std::uint8_t         unk238[0x650];
    LockSafe_117c620     rootLock;
    void**               arenas;
    std::uint64_t        numArenas;
};
static_assert(offsetof(HeapRoot_117c620, bookkeeperHead) == 0x230, "HeapRoot_117c620::bookkeeperHead offset");
static_assert(offsetof(HeapRoot_117c620, rootLock) == 0x888, "HeapRoot_117c620::rootLock offset");
static_assert(offsetof(HeapRoot_117c620, arenas) == 0x8B0, "HeapRoot_117c620::arenas offset");

extern void*           g_globalGranulator_117c620;
extern HeapRoot_117c620* g_heapRoot_117c620;

void Function117c620();  // compared: 0x117c620
