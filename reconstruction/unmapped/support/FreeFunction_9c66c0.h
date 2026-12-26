// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function9c66c0: GUESS(low)
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

struct MemContextScope_9c66c0
{
    // Saves the current thread memory context and installs a_context.
    inline explicit MemContextScope_9c66c0(std::uint32_t a_context)
        : saved00(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }

    // Restores the previously saved thread memory context.
    inline ~MemContextScope_9c66c0()
    {
        g_allocContext_tls_0x768 = saved00;
    }

    std::uint32_t saved00;  // 00
};

struct SpinLockGuard_9c66c0
{
    // Acquires a_lock on construction.
    // noexcept: taking a spin lock only spins and yields, so it cannot throw.
    explicit SpinLockGuard_9c66c0(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    // Releases the held spin lock on destruction.
    inline ~SpinLockGuard_9c66c0()
    {
        if (lock00 != nullptr) {
            lock00->Unlock();
        }
    }

    BSSpinLock* lock00;  // 00
};
static_assert(sizeof(SpinLockGuard_9c66c0) == 0x08, "SpinLockGuard_9c66c0 size");

struct Inner_9c66c0
{
    ~Inner_9c66c0();  // callee at 0x9cae60

    // Returns the number of occupied entries in the scatter table.
    inline std::uint32_t GetSize() const
    {
        return capacity04 - freeCount08;
    }

    std::uint32_t unk00;        // 00
    std::uint32_t capacity04;   // 04
    std::uint32_t freeCount08;  // 08
    std::uint32_t unk0C[7];     // 0C
};
static_assert(sizeof(Inner_9c66c0) == 0x28, "Inner_9c66c0 size");

struct Entry_9c66c0
{
    void Update(std::uint32_t a_arg1, std::uint32_t a_arg2);  // callee at 0x9c8bb0

    long          refCount00;  // 00
    std::uint32_t unk04;       // 04
    std::uint64_t unk08;       // 08
    Inner_9c66c0  inner10;     // 10
};
static_assert(sizeof(Entry_9c66c0) == 0x38, "Entry_9c66c0 size");
static_assert(offsetof(Entry_9c66c0, inner10) == 0x10, "Entry_9c66c0::inner10 offset");

struct EntryPtr_9c66c0
{
    // Initializes an empty smart pointer.
    inline EntryPtr_9c66c0()
        : ptr00(nullptr)
    {
    }

    // Atomically decrements the reference count and deletes the entry on zero.
    inline ~EntryPtr_9c66c0()
    {
        if (ptr00 != nullptr) {
            // Entry reference count is shared across threads.
            if (_InterlockedExchangeAdd(&ptr00->refCount00, -1) == 1) {
                delete ptr00;
            }
        }
    }

    // Replaces the held entry pointer while updating reference counts atomically.
    inline EntryPtr_9c66c0& operator=(const EntryPtr_9c66c0& a_rhs)
    {
        if (a_rhs.ptr00 != ptr00) {
            Entry_9c66c0* const old = ptr00;
            if (a_rhs.ptr00 != nullptr) {
                // Entry reference count is shared across threads.
                _InterlockedIncrement(&a_rhs.ptr00->refCount00);
            }
            ptr00 = a_rhs.ptr00;
            if (old != nullptr) {
                // Entry reference count is shared across threads.
                if (_InterlockedExchangeAdd(&old->refCount00, -1) == 1) {
                    delete old;
                }
            }
        }
        return *this;
    }

    Entry_9c66c0* ptr00;  // 00
};

struct MapBucket_9c66c0
{
    std::uint32_t     key00;    // 00
    std::uint32_t     unk04;    // 04
    EntryPtr_9c66c0   value08;  // 08
    MapBucket_9c66c0* next10;   // 10
};
static_assert(sizeof(MapBucket_9c66c0) == 0x18, "MapBucket_9c66c0 size");

struct Map_9c66c0
{
    static std::uint32_t HashKey(std::uint32_t a_key);

    // Looks up a_key in the scatter table and copies its smart pointer into a_out.
    // noinline: own body at 0x9cb510; called out of line by 0x9c66c0.
    __declspec(noinline) bool Find(const std::uint32_t& a_key, EntryPtr_9c66c0& a_out) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries28 == nullptr) {
            return false;
        }
        const MapBucket_9c66c0* bucket = &entries28[hash & (capacity0C - 1u)];
        if (bucket->next10 == nullptr) {
            return false;
        }
        while (bucket->key00 != a_key) {
            bucket = bucket->next10;
            if (bucket == sentinel18) {
                return false;
            }
        }
        a_out = bucket->value08;
        return true;
    }

    void Erase(const std::uint32_t& a_key);  // callee at 0x9cc6d0

    std::uint64_t     unk00;       // 00
    std::uint32_t     unk08;       // 08
    std::uint32_t     capacity0C;  // 0C
    std::uint64_t     unk10;       // 10
    MapBucket_9c66c0* sentinel18;  // 18
    std::uint64_t     unk20;       // 20
    MapBucket_9c66c0* entries28;   // 28
};

struct Owner_9c66c0
{
    std::uint64_t unk00[11];  // 00
    BSSpinLock    lock58;     // 58
    Map_9c66c0    map60;      // 60
};
static_assert(offsetof(Owner_9c66c0, lock58) == 0x58, "Owner_9c66c0::lock58 offset");
static_assert(offsetof(Owner_9c66c0, map60) == 0x60, "Owner_9c66c0::map60 offset");

void Function9c66c0(Owner_9c66c0* a_self, std::uint32_t a_key, std::uint32_t a_arg2, std::uint32_t a_arg3);  // compared: 0x9c66c0
