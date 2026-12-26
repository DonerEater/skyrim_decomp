// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_9_f4.cpp:466
// Adapted bodies: papyrus::Debug::DumpAliasData as stated in the .cpp. The origin check reports BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard as similar to
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and :110 (MIT); that file was not opened while drafting and nothing was
// adapted from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Debug::DumpAliasData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, kFastSpinThreshold, BSSpinLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock::owningThread, BSSpinLock::lockCount, BSSpinLock::TryLock, BSSpinLockGuard::lock, g_aliasDumpLog3259e30, g_aliasDumpLogLock3259e28, kText199d8c0, kText199d8d8, kText199d8e8, kText199d900, local and parameter names: GUESS(low); the lock follows the merged bsscript/SkyrimVM_9d7450.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"
#include "AliasDumpFunctor_a213a0.h"

extern const char kText199d8c0[];
extern const char kText199d8d8[];
extern const char kText199d8e8[];
extern const char kText199d900[];

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// A lock that its owning thread can take more than once.
class BSSpinLock
{
public:
    bool TryLock()
    {
        // other threads wait on the count
        return _InterlockedCompareExchange(&lockCount, 1, 0) == 0;
    }

    // Polls, then sleeps, until the lock is free; the owner only adds a hold.
    void Lock(std::uint32_t a_pauseAttempts)
    {
        const std::uint32_t thread = GetCurrentThreadId();
        // the owner is read after everything before the lock
        _mm_lfence();
        if (owningThread == thread) {
            // other threads wait on the count
            _InterlockedIncrement(&lockCount);
        } else {
            constexpr std::uint32_t kFastSpinThreshold = 10000;
            std::uint32_t           sleeps = 0;
            std::uint32_t           spins = 0;
            bool                    acquired = TryLock();
            if (!acquired) {
                do {
                    ++spins;
                    _mm_pause();  // lets the owner give the lock up first
                    acquired = TryLock();
                    if (acquired) {
                        break;
                    }
                } while (spins < a_pauseAttempts);
                while (!acquired) {
                    if (sleeps < kFastSpinThreshold) {
                        ++sleeps;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    acquired = TryLock();
                }
                // what the last owner wrote is read after the lock is taken
                _mm_lfence();
            }
            owningThread = thread;
            // the owner is written before anything the lock protects
            _mm_sfence();
        }
    }

    // Gives back one hold of the calling thread.
    void Unlock()
    {
        // the owner is read after everything the lock protects
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // the owner is cleared before the lock is given up
                _mm_mfence();
                // other threads wait on the count
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // other threads wait on the count
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x08, "BSSpinLock size");

// Holds a lock for the length of a scope.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(a_lock) { lock.Lock(0); }
    ~BSSpinLockGuard() { lock.Unlock(); }

    BSSpinLock& lock;  // 00
};

extern BSSpinLock g_aliasDumpLogLock3259e28;
extern BSLog*     g_aliasDumpLog3259e30;

namespace papyrus
{
    class Debug
    {
    public:
        static void DumpAliasData(VM* a_vm, std::uint32_t a_stackId, void* a_self, TESQuest* a_quest);
    };
}
