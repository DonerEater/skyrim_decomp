// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LockForRead, LockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionce3560, SpinBackoff_ce3560, Pause, spins, ReadWriteLock_ce3560, IsHeldByCaller, writerThread, lockWord, kWriteHeld, kReadHeld, LockGuard_ce3560, lock: GUESS(low)
// GetCurrentThreadId, Sleep: OBSERVED; kernel32 imports called by the target
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Yields the time slice for the first 10000 rounds, then sleeps a millisecond per round.
class SpinBackoff_ce3560
{
public:
    SpinBackoff_ce3560() : spins() {}

    void Pause()
    {
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

private:
    std::uint32_t spins;  // 00
};

class ReadWriteLock_ce3560
{
public:
    bool IsHeldByCaller() const { return GetCurrentThreadId() == writerThread; }

    void LockForRead()
    {
        if (writerThread == GetCurrentThreadId()) {
            // the owning writer nests by raising the hold count
            _InterlockedIncrement(&lockWord);
        } else {
            SpinBackoff_ce3560 backoff;
            // try to take the free lock word
            long observed = _InterlockedCompareExchange(&lockWord, kReadHeld, 0);
            while (observed != 0) {
                backoff.Pause();
                // try again after yielding the processor
                observed = _InterlockedCompareExchange(&lockWord, kReadHeld, 0);
            }
        }
    }

    void LockForWrite()
    {
        std::uint32_t threadID = GetCurrentThreadId();
        if (writerThread == threadID) {
            // the owning writer nests by raising the hold count
            _InterlockedIncrement(&lockWord);
        } else {
            SpinBackoff_ce3560 backoff;
            // try to take the free lock word
            long observed = _InterlockedCompareExchange(&lockWord, kWriteHeld, 0);
            while (observed != 0) {
                backoff.Pause();
                // try again after yielding the processor
                observed = _InterlockedCompareExchange(&lockWord, kWriteHeld, 0);
            }
            writerThread = threadID;
            _mm_mfence();  // publish the owner before the guarded work starts
        }
    }

private:
    static constexpr long kReadHeld = 1;
    static constexpr long kWriteHeld = static_cast<long>(0x80000001);

    std::uint32_t writerThread;  // 00
    long          lockWord;      // 04
};
static_assert(sizeof(ReadWriteLock_ce3560) == 0x8, "ReadWriteLock_ce3560 size");

struct LockGuard_ce3560
{
    ReadWriteLock_ce3560* lock;  // 00
};

LockGuard_ce3560* Functionce3560(LockGuard_ce3560* a_guard, ReadWriteLock_ce3560* a_lock);  // compared: 0xce3560
