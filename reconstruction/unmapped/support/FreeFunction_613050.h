// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x613050.
// MemMgr_613050, g_memMgr_613050, g_memInit_613050, Lock_613050, LockGuard_613050, Val_613050, Entry_613050, SubTable_613050, Self_613050, DestroySelf_613050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_613050 {
    void Init(std::uint32_t* a_state);
    void Free(void* a_ptr, bool a_aligned);
};

extern MemMgr_613050 g_memMgr_613050;
extern std::uint32_t g_memInit_613050;

struct Lock_613050 {
    void Lock();
    void Unlock();
};

struct LockGuard_613050 {
    explicit LockGuard_613050(Lock_613050* a_lock) : lock(a_lock)
    {
        lock->Lock();
    }

    ~LockGuard_613050()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    Lock_613050* lock;
};

struct Val_613050 {
    ~Val_613050()
    {
        void* const p = ptr00;
        if (g_memInit_613050 != 2u) {
            g_memMgr_613050.Init(&g_memInit_613050);
        }
        g_memMgr_613050.Free(p, false);
    }

    void* ptr00;
};

struct Entry_613050 {
    std::uint8_t bytes00[0x10];
    Val_613050 val10;
    Entry_613050* next18;
};
static_assert(offsetof(Entry_613050, val10) == 0x10, "Entry_613050::val10 offset");
static_assert(offsetof(Entry_613050, next18) == 0x18, "Entry_613050::next18 offset");
static_assert(sizeof(Entry_613050) == 0x20, "Entry_613050 size");

struct SubTable_613050 {
    ~SubTable_613050();

    void ClearEntries()
    {
        if (entries20) {
            Entry_613050* entry = entries20;
            std::uint32_t remaining = count04;
            while (remaining > 0u) {
                --remaining;
                if (entry->next18 != nullptr) {
                    entry->val10.~Val_613050();
                    entry->val10.ptr00 = nullptr;
                    entry->next18 = nullptr;
                }
                ++entry;
            }
        } else {
            count04 = 0u;
        }
        freeCount08 = count04;
        lastIdx0C = count04;
    }

    std::uint8_t bytes00[0x04];
    std::uint32_t count04;
    std::uint32_t freeCount08;
    std::uint32_t lastIdx0C;
    std::uint8_t bytes10[0x10];
    Entry_613050* entries20;
};
static_assert(offsetof(SubTable_613050, count04) == 0x04, "SubTable_613050::count04 offset");
static_assert(offsetof(SubTable_613050, entries20) == 0x20, "SubTable_613050::entries20 offset");

struct Self_613050 {
    /// Locks the table, destroys active entry payloads, resets entry counters, releases the lock, and destroys table08.
    ~Self_613050();  // compared: 0x613050

    std::uint8_t bytes00[0x08];
    SubTable_613050 table08;
    Lock_613050 lock30;
};
static_assert(offsetof(Self_613050, table08) == 0x08, "Self_613050::table08 offset");
static_assert(offsetof(Self_613050, lock30) == 0x30, "Self_613050::lock30 offset");

/// Free-function declaration matching the unit header convention.
void DestroySelf_613050(Self_613050* a_self);
