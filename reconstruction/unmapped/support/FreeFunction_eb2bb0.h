// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioneb2bb0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct SpinLock_eb2bb0
{
    void Unlock()
    {
        // Load fence before checking thread ownership of the recursive spin lock.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Memory fence before releasing the final recursive lock count.
                _mm_mfence();
                // Atomically clear the final lock count from one to zero.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Atomically decrement the nested recursive lock count.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    std::uint32_t owningThread;
    long          lockCount;
};
static_assert(sizeof(SpinLock_eb2bb0) == 0x08, "SpinLock_eb2bb0 size");

struct LockGuard_eb2bb0
{
    explicit LockGuard_eb2bb0(SpinLock_eb2bb0* a_lock);  // 0x199fa0

    ~LockGuard_eb2bb0()
    {
        if (lock != nullptr) {
            lock->Unlock();
        }
    }

    SpinLock_eb2bb0* lock;
};
static_assert(sizeof(LockGuard_eb2bb0) == 0x08, "LockGuard_eb2bb0 size");

struct StringEntry_eb2bb0
{
    StringEntry_eb2bb0* next;
    union
    {
        std::atomic<std::uint32_t> atomicFlags;
        long                       rawFlags;
    };
    std::uint32_t       reserved0C;
    std::uint64_t       length10;
    char                text[1];
};
static_assert(offsetof(StringEntry_eb2bb0, rawFlags) == 0x08, "StringEntry_eb2bb0::rawFlags offset");
static_assert(offsetof(StringEntry_eb2bb0, text) == 0x18, "StringEntry_eb2bb0::text offset");

struct StringCache_eb2bb0
{
    StringEntry_eb2bb0* buckets[0x10000];
    SpinLock_eb2bb0     locks[0x20];
};
static_assert(offsetof(StringCache_eb2bb0, locks) == 0x80000, "StringCache_eb2bb0::locks offset");

StringCache_eb2bb0* GetStringCache_eb2bb0();  // 0xeb2af0

void CreateEntry_eb2bb0(
    StringEntry_eb2bb0** a_out,
    const char*          a_str,
    std::uint32_t        a_hash,
    std::uint32_t        a_len,
    std::uint32_t        a_allocLen,
    bool                 a_wide);  // 0xeb27d0

void Functioneb2bb0(
    StringEntry_eb2bb0** a_out,
    const char*          a_str,
    std::uint32_t        a_hash,
    std::uint32_t        a_len);  // compared: 0xeb2bb0
