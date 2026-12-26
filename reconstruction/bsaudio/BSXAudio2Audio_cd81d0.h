// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; sibling symbol map; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSSpinLock::Lock (the merged bscore/BSSpinLockGuard_199fa0.cpp, itself from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_1_f4.cpp:766 (BSXAudio2Audio::ReleaseMonitor makes the same tests under the same lock; read after the draft)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142731ec0.cpp:21 resembles BSSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_monitor: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSSpinLock::Lock, a_pauseAttempts, attempts, kFastSpinThreshold, Sleep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_milliseconds, g_monitorLock3273af8, g_silentReceiver20cc310, acquired: GUESS(low)
// currentThread, sleeper, uiCounter: SYMBOLS(fo4-pdb); as in the merged bscore/BSSpinLockGuard_199fa0.cpp
// From the included headers, labelled there: BSTSmallArray (bscore/BSTArray_3c39c0.h); BSXAudio2Audio, IXAudio2Voice, XAudio2Monitor, BSAudioMonitor (bsaudio/BSAudio_cd7470.h); BSAutoLock (bscore/BSAutoLock_4cb340.h); BSSpinLock (bscore/BSSpinLock.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bsaudio/BSAudio_cd7470.h"
#include "bscore/BSAutoLock_4cb340.h"
#include "bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock: spins once, then sleeps between the tries, longer after many of them. The owner may take it again.
inline void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return;
    }
    constexpr std::uint32_t kFastSpinThreshold = 10000;
    struct
    {
        std::uint32_t uiCounter;
    } sleeper = { 0 };
    std::uint32_t attempts = 0;
    // atomic: take the lock only while the count is zero
    bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // processor pause between the polls
            // atomic: retry the acquire while pausing
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            if (sleeper.uiCounter < kFastSpinThreshold) {
                ++sleeper.uiCounter;
                Sleep(0);
            } else {
                Sleep(1);
            }
            // atomic: retry the acquire after each sleep
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        }
        _mm_lfence();  // load fence after the lock is taken
    }
    owningThread = currentThread;
    _mm_sfence();  // store fence after the owner is written
}

extern BSSpinLock g_monitorLock3273af8;  // rva: 0x3273af8

// guess: what a listener to a monitor that is not there gets.
extern BSAudioMonitor::Receiver g_silentReceiver20cc310;  // rva: 0x20cc310
