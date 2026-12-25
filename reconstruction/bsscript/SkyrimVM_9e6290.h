// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG lock release).
// Code origin: The compared method was reconstructed from the pinned image listing; the lock release helper is credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_3_f4.cpp:100 resembles SpinLockGuard::~SpinLockGuard (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24); SkyrimVM and labelled members
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); Lock and Unlock
// LoadStorage, SpinLockGuard, ScriptName, RetainedScriptName: GUESS(low); Persistent name members and methods, ScratchText and their declarations
#pragma once

#include <cstdint>

#include <intrin.h>

#include "../bscore/BSStorageWord.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseAttempts) noexcept;

// noexcept: non-throwing operation matching the target signature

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
    virtual int Read(std::uint32_t a_size, void* a_destination);

    int ReadWord(std::uint32_t& a_value)
    {
        std::uint32_t raw;
        const int error = Read(sizeof(raw), &raw);
        if (error == 0) {
            a_value = raw;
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

class ScriptName
{
public:
    ScriptName() : entry(nullptr) {}
    ScriptName(const ScriptName& a_other);
    explicit ScriptName(const char* a_text);
    ~ScriptName();

    ScriptName& operator=(const ScriptName& a_other);
    ScriptName& operator=(ScriptName&& a_other);

private:
    const void* entry;  // 00
};

class RetainedScriptName
{
public:
    explicit RetainedScriptName(const ScriptName& a_name);
    ~RetainedScriptName() { Release(); }

// noexcept: non-throwing operation matching the target signature

    // noexcept: non-throwing operation matching the target signature
    void Release() noexcept;

// noexcept: non-throwing operation matching the target signature

    RetainedScriptName& operator=(const RetainedScriptName& a_other);

private:
    const void* entry;
};

const ScriptName& EmptyScriptName();

struct ScratchText
{
    explicit ScratchText(std::uint32_t a_size, std::uint32_t a_alignment);
    ~ScratchText();

    char* data;  // 00
};

class SkyrimVM
{
public:
    bool LoadPersistentScriptNames(LoadStorage* a_storage, bool& a_resolvedAll);
    bool RestorePersistentScript(const RetainedScriptName& a_name);

    char unk0000[0x8908];               // 0000
    BSSpinLock persistentNamesLock;    // 8908
};
