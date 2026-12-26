// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpinLock_eb0d60, SpinLockGuard_eb0d60, Entry_eb0d60, BucketTable_eb0d60, Visitor_eb0d60, GetBucketTable_eb0d60, Functioneb0d60: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct SpinLock_eb0d60
{
    static constexpr std::uint32_t kFastSpinThreshold = 10000u;

    // Acquires the spin lock, incrementing recursion count if already owned or spinning and sleeping otherwise.
    void Lock(std::uint32_t a_pauseAttempts = 0u)
    {
        const std::uint32_t currentThread = GetCurrentThreadId();
        _mm_lfence();  // load fence before reading owning thread
        if (owningThread == currentThread) {
            // atomic: increment recursive lock count for owning thread
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));
            return;
        }
        std::uint32_t spins = 0u;
        std::uint32_t attempts = 0u;
        // atomic: attempt initial uncontended lock acquisition
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // pause processor between contended spin retries
                // atomic: retry acquiring lock after processor pause
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            } while (!acquired && attempts < a_pauseAttempts);
            while (!acquired) {
                if (spins < kFastSpinThreshold) {
                    ++spins;
                    Sleep(0u);
                } else {
                    Sleep(1u);
                }
                // atomic: retry acquiring lock after yielding thread
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            }
            _mm_lfence();  // load fence after acquiring contended lock
        }
        owningThread = currentThread;
        _mm_sfence();  // store fence after publishing owning thread
    }

    // Releases the spin lock if held by the current thread.
    void Unlock()
    {
        _mm_lfence();  // load fence before checking owning thread
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0u;
                _mm_mfence();  // memory fence before releasing final lock count
                // atomic: release final lock acquisition back to zero
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // atomic: decrement nested recursive lock acquisition count
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(SpinLock_eb0d60) == 0x08, "SpinLock_eb0d60 size");

struct SpinLockGuard_eb0d60
{
    // Acquires a_lock on entry.
    explicit SpinLockGuard_eb0d60(SpinLock_eb0d60& a_lock) :
        lock(&a_lock)
    {
        lock->Lock();
    }

    // Releases the held lock on scope exit.
    ~SpinLockGuard_eb0d60()
    {
        if (lock != nullptr) {
            lock->Unlock();
        }
    }

    SpinLock_eb0d60* lock;  // 00
};
static_assert(sizeof(SpinLockGuard_eb0d60) == 0x08, "SpinLockGuard_eb0d60 size");

struct Entry_eb0d60
{
    Entry_eb0d60*              next00;      // 00
    std::atomic<std::uint32_t> flags08;     // 08
    std::uint64_t              unk10;       // 10
    char                       data18[1];   // 18
};
static_assert(offsetof(Entry_eb0d60, flags08) == 0x08, "Entry_eb0d60::flags08 offset");
static_assert(offsetof(Entry_eb0d60, data18) == 0x18, "Entry_eb0d60::data18 offset");

struct BucketTable_eb0d60
{
    Entry_eb0d60*   buckets[0x10000];  // 00000
    SpinLock_eb0d60 locks[0x20];       // 80000
};
static_assert(offsetof(BucketTable_eb0d60, locks) == 0x80000, "BucketTable_eb0d60::locks offset");

struct Visitor_eb0d60
{
    virtual void VisitBit15Set(std::uint32_t a_bucket, const char* a_data) = 0;    // 00
    virtual void VisitBit15Clear(std::uint32_t a_bucket, const char* a_data) = 0;  // 08
};

BucketTable_eb0d60* GetBucketTable_eb0d60();  // callee at 0xeb2af0

void Functioneb0d60(Visitor_eb0d60* a_visitor);  // compared: 0xeb0d60
