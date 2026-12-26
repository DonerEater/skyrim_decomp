// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the guard follows the merged unmapped/support/PersistentFormManager_63f130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLockGuard::~BSSpinLockGuard, from the merged unmapped/support/PersistentFormManager_63f130.h
// BSSpinLock, BSSpinLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owner, count, lock: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A lock that its owning thread can take more than once; free at first.
class BSSpinLock
{
public:
    BSSpinLock() : owner(0), count(0) {}

    // Gives back one hold of the calling thread.
    void Unlock()
    {
        // the owner is read after everything the lock protects
        _mm_lfence();
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                // the owner is cleared before the lock is given up
                _mm_mfence();
                // other threads wait on the count
                _InterlockedCompareExchange(&count, 0, 1);
            } else {
                // other threads wait on the count
                _InterlockedDecrement(&count);
            }
        }
    }

    std::uint32_t owner;  // 00
    long          count;  // 04
};
static_assert(sizeof(BSSpinLock) == 0x08, "BSSpinLock size");

// Holds a lock for the length of a scope.
class BSSpinLockGuard
{
public:
    // noexcept: the exception data of the target functions gives the call of this constructor no state of its own; declared the same way in the merged bscore/BSSpinLockGuard_199fa0.h
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x08, "BSSpinLockGuard size");
