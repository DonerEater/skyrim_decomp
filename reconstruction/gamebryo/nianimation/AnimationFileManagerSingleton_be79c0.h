// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; Fallout 4 PDB names through the merged unit named below; sibling symbol map through that unit; sibling decompilations, only for bodies that resemble these; the pinned image listing).
// Code origin: original, written from the listing, except the lock body and the lock guard, which follow the sources named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock, from the merged bscore/BSSpinLockGuard_199fa0.cpp, which adapts CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); the lock guard, from the merged AnimationFileManagerSingleton_be7920.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_pauseAttempts, attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentThread, uiCounter: SYMBOLS(fo4-pdb); as in the merged unit
// acquired, sleeper, kFastSpinThreshold, Sleep, a_milliseconds: GUESS(low); as in the merged unit; Sleep is the system import
// BSAutoLock, held, a_lock, guard: GUESS(low); the guard follows reconstruction/gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h
// RequestListbe79c0, requests, a_list, i, unk00: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_675110.h"
#include "gamebryo/nianimation/AnimationFileManagerSingleton_be93f0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock. The owner only adds a hold; another thread polls, then sleeps, until the count is zero.
// The included bscore/BSSpinLock.h only declares this member. Its body stands here because the exception data of the
// compared function treats taking the lock as a call that cannot throw, which the body shows and the declaration does not.
// noinline: own body at 0x1b4d80, compared in bscore/BSSpinLockGuard_199fa0.cpp; the image calls it out of line
__declspec(noinline) inline void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // volatile: the interlocked intrinsics take a volatile long pointer
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // the owner takes the lock again
        return;
    }

    constexpr std::uint32_t kFastSpinThreshold = 10000;
    // guess: the waiting step of the lock, an object that counts its short sleeps.
    struct
    {
        std::uint32_t uiCounter;
    } sleeper = { 0 };
    std::uint32_t attempts = 0;
    // volatile: the interlocked intrinsics take a volatile long pointer
    bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // only while the count is zero
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // processor pause between the polls
            // volatile: the interlocked intrinsics take a volatile long pointer
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // retried while pausing
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            if (sleeper.uiCounter < kFastSpinThreshold) {
                ++sleeper.uiCounter;
                Sleep(0);
            } else {
                Sleep(1);
            }
            // volatile: the interlocked intrinsics take a volatile long pointer
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // retried after each sleep
        }
        _mm_lfence();  // load fence after the lock is taken
    }
    owningThread = currentThread;
    _mm_sfence();  // store fence after the owner is written
}

// guess: a group of animation requests that is handled in one go.
struct RequestListbe79c0
{
    std::uint64_t   unk00;     // 00
    BSTArray<void*> requests;  // 08
};

// Holds a lock for the length of a scope.
template <class T>
class BSAutoLock
{
public:
    // Takes the lock.
    explicit BSAutoLock(T& a_lock) : held(&a_lock) { held->Lock(); }
    // Releases the lock.
    ~BSAutoLock()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    T* held;  // 00
};
