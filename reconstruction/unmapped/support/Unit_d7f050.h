// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CriticalSection_d7f050, ScopedLock_d7f050, SharedList_d7f050, Unit_d7f050, Functiond7f050, section, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00, items, count, unk90, lock, data, a_section, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in Windows critical section storage.
struct CriticalSection_d7f050
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection_d7f050) == 0x28, "CriticalSection_d7f050 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_d7f050* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_d7f050* a_section);

// Scoped lock guard around a critical section.
struct ScopedLock_d7f050
{
    explicit ScopedLock_d7f050(CriticalSection_d7f050* a_section) : section(a_section)
    {
        EnterCriticalSection(section);
    }

    ~ScopedLock_d7f050()
    {
        LeaveCriticalSection(section);
    }

    CriticalSection_d7f050* section;  // 00
};

// Stand-in shared list guarded by a critical section.
struct SharedList_d7f050
{
    std::uint8_t           unk00[0x80];  // 00
    void**                 items;        // 80
    std::size_t            count;        // 88
    std::uint8_t           unk90[0x08];  // 90
    CriticalSection_d7f050 lock;         // 98
};
static_assert(offsetof(SharedList_d7f050, items) == 0x80, "items offset");
static_assert(offsetof(SharedList_d7f050, count) == 0x88, "count offset");
static_assert(offsetof(SharedList_d7f050, lock) == 0x98, "lock offset");

// Stand-in owner holding a pointer to SharedList_d7f050.
class Unit_d7f050
{
public:
    bool Functiond7f050(void* a_target);

    std::uint8_t       unk00[0x38];  // 00
    SharedList_d7f050* data;         // 38
};
static_assert(offsetof(Unit_d7f050, data) == 0x38, "data offset");
