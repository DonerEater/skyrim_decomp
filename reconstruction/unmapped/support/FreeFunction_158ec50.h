// Source exposure: mixed (the pinned image listing; community declarations through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; shared allocator from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj_158ec50, SmartPtr_158ec50, FreeMemory_158ec50, Obj_158ec50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

struct RefObj_158ec50
{
    virtual void VFunc00();
    virtual void DeleteThis();

    inline void DecRefCount()
    {
        // Decrement the object reference count atomically before deleting.
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;
};
static_assert(offsetof(RefObj_158ec50, refCount) == 0x08, "RefObj_158ec50::refCount");

struct SmartPtr_158ec50
{
    inline ~SmartPtr_158ec50()
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }

    RefObj_158ec50* ptr;
};

// noexcept: target EH metadata records a __std_terminate unwind state across each MemoryManager::Deallocate call.
inline void FreeMemory_158ec50(void* a_ptr) noexcept;

// noexcept: target EH metadata records a __std_terminate unwind state across each MemoryManager::Deallocate call.
inline void FreeMemory_158ec50(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

struct Obj_158ec50
{
    ~Obj_158ec50();  // compared: 0x158ec50

    std::uint64_t    field00;
    void*            buf08;
    void*            buf10;
    void*            buf18;
    SmartPtr_158ec50 ref20;
};
static_assert(offsetof(Obj_158ec50, buf08) == 0x08, "Obj_158ec50::buf08");
static_assert(offsetof(Obj_158ec50, buf10) == 0x10, "Obj_158ec50::buf10");
static_assert(offsetof(Obj_158ec50, buf18) == 0x18, "Obj_158ec50::buf18");
static_assert(offsetof(Obj_158ec50, ref20) == 0x20, "Obj_158ec50::ref20");
