// Source exposure: mixed (the pinned image listing; community declarations through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; shared allocator from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj_11e9760, SmartPtr_11e9760, Entry_11e9760, Table_11e9760, ClearEntry_11e9760: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

struct RefObj_11e9760
{
    virtual void VFunc00();
    virtual void DeleteThis();

    inline void DecRefCount()
    {
        // Decrement the shared reference count atomically before deleting.
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;
};
static_assert(offsetof(RefObj_11e9760, refCount) == 0x08, "RefObj_11e9760::refCount");

struct SmartPtr_11e9760
{
    RefObj_11e9760* ptr;

    inline ~SmartPtr_11e9760()
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }
};

struct Entry_11e9760;

// noexcept: target IP-to-state map starts state 0 at DeleteThis without an entry for ClearEntry_11e9760.
void ClearEntry_11e9760(Entry_11e9760* a_entry, SmartPtr_11e9760* a_value) noexcept;  // callee: 0x11e9c20

struct Entry_11e9760
{
    std::uint64_t    key;
    SmartPtr_11e9760 value;
    Entry_11e9760*   next;
};
static_assert(offsetof(Entry_11e9760, value) == 0x08, "Entry_11e9760::value");
static_assert(offsetof(Entry_11e9760, next) == 0x10, "Entry_11e9760::next");
static_assert(sizeof(Entry_11e9760) == 0x18, "Entry_11e9760 size");

struct Table_11e9760
{
    inline void ReleaseEntries()
    {
        Entry_11e9760* storage = entries;
        MemoryManager::Instance().Deallocate(storage, false);
    }

    template <class Visitor>
    inline void ClearEachImpl(Visitor& a_visit, bool a_releaseStorage)
    {
        Entry_11e9760* cur = entries;
        if (cur != nullptr) {
            std::uint32_t count = capacity;
            while (count--) {
                if (cur->next != nullptr) {
                    a_visit(cur, &cur->value);
                    cur->next = nullptr;
                    cur->value.~SmartPtr_11e9760();
                }
                ++cur;
            }
            if (a_releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    ~Table_11e9760();  // compared: 0x11e9760

    std::uint32_t  field00;
    std::uint32_t  capacity;
    std::uint32_t  freeCount;
    std::uint32_t  lastFree;
    void*          sentinel;
    std::uint64_t  field18;
    Entry_11e9760* entries;
};
static_assert(offsetof(Table_11e9760, capacity) == 0x04, "Table_11e9760::capacity");
static_assert(offsetof(Table_11e9760, freeCount) == 0x08, "Table_11e9760::freeCount");
static_assert(offsetof(Table_11e9760, lastFree) == 0x0C, "Table_11e9760::lastFree");
static_assert(offsetof(Table_11e9760, entries) == 0x20, "Table_11e9760::entries");
