// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG declarations; CommonLibSSE-NG lock release).
// Code origin: The compared method was reconstructed from the pinned image listing; the lock release helper is credited below.
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_3_f4.cpp:100 resembles SpinLockGuard::~SpinLockGuard (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// SkyrimVM, handlePolicy, BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); Lock and Unlock
// registeredStatsEventsLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadStatsRegistrations, trackedStatsHandles: GUESS(low); other registration sets and declarations
#pragma once

#include <cstdint>
#include <cstring>
#include <cstddef>

#include <intrin.h>

#include "../bscore/BSStorageWord.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseAttempts) noexcept;

    void Unlock()
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Full fence publishes the released owner.
                _mm_mfence();
                // Atomic exchange releases the lock word.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // The atomic release updates the shared count.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(0); }
    ~SpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }
    SpinLockGuard(const SpinLockGuard&) = delete;
    SpinLockGuard& operator=(const SpinLockGuard&) = delete;

private:
    BSSpinLock* lock;  // 00
};
class LoadStorage
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual int Read(std::size_t a_size, void* a_destination) const;

    int ReadWord(std::uint32_t& a_value) const
    {
        std::uint32_t encoded;
        const int error = Read(sizeof(encoded), &encoded);
        if (error == 0) {
            a_value = encoded;
            if (swapBytes) {
                BSStorageWord::SwapBytes(a_value);
            }
        }
        return error;
    }

    bool ReadFormID(std::uint32_t& a_value);

    char unk08[4];  // 08
    bool swapBytes; // 0C
};
using VMHandle = std::uint64_t;

class LoadStorage;
struct HandleName;

class HandleReader
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool ReadHandle(LoadStorage* a_storage, VMHandle& a_handle);
};

class HandlePolicy
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual VMHandle EmptyHandle();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void PersistHandle(VMHandle a_handle);
    virtual void Slot0A();
    virtual void ConvertHandleToString(VMHandle a_handle, HandleName& a_name);
};

class HandleSet
{
public:
    void Insert(const VMHandle& a_key, const VMHandle& a_value, bool& a_inserted);

    char unk00[8];  // 00
};

class SkyrimVM
{
public:
    bool LoadStatsRegistrations(HandleReader* a_handles, LoadStorage* a_storage);

    char unk000[0x338];                 // 000
    HandlePolicy handlePolicy;          // 338
    char unk340[0x460];                 // 340
    BSSpinLock registeredStatsEventsLock;     // 7A0
    char unk7A8[0x8];                   // 7A8
    HandleSet trackedStatsHandles;      // 7B0
};
