// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemManager_66c880, g_memManager_66c880, g_memManagerState_66c880, ReleaseEntries_66c880, RefObject_66c880, RefPtr_66c880, Entry_66c880, Table_66c880, Visitor_66c880, ClearEach: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemManager_66c880
{
public:
    static MemManager_66c880& Instance();
    void SetUpOnce(std::uint32_t* a_state);                  // callee at 0xcde810
    void Deallocate(void* a_ptr, bool a_alignmentRequired);  // callee at 0xcde6a0
};

extern MemManager_66c880 g_memManager_66c880;       // global at 0x369a810
extern std::uint32_t     g_memManagerState_66c880;  // global at 0x369ac98

inline MemManager_66c880& MemManager_66c880::Instance()
{
    if (g_memManagerState_66c880 != 2U) {
        g_memManager_66c880.SetUpOnce(&g_memManagerState_66c880);
    }
    return g_memManager_66c880;
}

void ReleaseEntries_66c880(void* a_ptr);

inline void ReleaseEntries_66c880(void* a_ptr)
{
    MemManager_66c880::Instance().Deallocate(a_ptr, false);
}

class RefObject_66c880
{
public:
    virtual ~RefObject_66c880(); // 00
    virtual void DeleteThis();   // 08

    void DecRef()
    {
        // Atomically decrement object reference count and delete when last reference drops.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&refCount, -1)) - 1U;
        if (count == 0U) {
            DeleteThis();
        }
    }

    long refCount; // 08
};
static_assert(offsetof(RefObject_66c880, refCount) == 0x08, "RefObject_66c880::refCount offset");

struct RefPtr_66c880
{
    ~RefPtr_66c880()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    RefObject_66c880* ptr; // 00
};
static_assert(sizeof(RefPtr_66c880) == 0x08, "RefPtr_66c880 size");

struct Entry_66c880
{
    RefPtr_66c880 key;  // 00
    Entry_66c880* next; // 08
};
static_assert(sizeof(Entry_66c880) == 0x10, "Entry_66c880 size");

using Visitor_66c880 = void (*)(Entry_66c880*, Entry_66c880*);

struct Table_66c880
{
    void ClearEach(Visitor_66c880 a_visitor, bool a_freeStorage);  // compared: 0x66c880

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t freeCount; // 08
    std::uint32_t lastFree;  // 0C
    std::uint64_t unk10[2];  // 10
    Entry_66c880* entries;   // 20
};
static_assert(offsetof(Table_66c880, capacity) == 0x04, "capacity offset");
static_assert(offsetof(Table_66c880, freeCount) == 0x08, "freeCount offset");
static_assert(offsetof(Table_66c880, lastFree) == 0x0C, "lastFree offset");
static_assert(offsetof(Table_66c880, entries) == 0x20, "entries offset");
