// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted in part; the bodies named below follow community code through merged headers, the rest is an original reconstruction from the pinned image listing.
// Adapted bodies: BSSpinLock::Unlock, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT), taken through the merged bscore/BSSpinLock.h and the guards of merged units. Changes: defined inside the class; the load fence comes before the thread id read; MSVC intrinsics on a volatile long*; the guard holds a pointer that it tests before the release.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, a_lock, lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentThreadId, a_pauses, threadID, owningThread, lockCount, _InterlockedCompareExchange, _InterlockedDecrement: GUESS(low)
// owningThread, lockCount: the community header has them with a leading underscore
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread and the number of holds.
// RULE-EXCEPTION: R1, bscore/BSSpinLock.h declares Lock without noexcept, and the accepted units that include it depend on
// that; the unwind tables of the functions here have no entry for the call.
class BSSpinLock
{
public:
    // noexcept: taking a spin lock only spins and yields; the unwind tables of the callers have no entry for this call.
    void Lock(std::uint32_t a_pauses) noexcept;  // callee at 0x1b4d80

    // Gives one hold of the owning thread back.
    void Unlock()
    {
        _mm_lfence();  // the owner is read after everything before it
        const std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // the cleared owner is visible before the lock is free
                // volatile: the interlocked intrinsics take a volatile long pointer
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // volatile: the interlocked intrinsics take a volatile long pointer
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }
    ~BSSpinLockGuard()
    {
        // NOTE: original tests the pointer although it always has one.
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};
