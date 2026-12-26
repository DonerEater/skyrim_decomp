// Source exposure: mixed (community headers and source; CrashLogger PDB layout; the image's run-time type information; the pinned image listing).
// Code origin: from the pinned image listing; the lock and guard bodies are adapted from the community source, and the lookup follows the merged unit skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp (CC0-1.0)
// Adapted bodies: BSSpinLock::Lock, BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), Lock in the form of the merged unit skyrim_shared/actors/PlayerCharacter_75b510.h; TESTopicInfo::GetSpeaker follows TESTopicInfo::Function3f2930 of the merged unit skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopicInfo, TESNPC: STANDIN EXE_RTTI; partial views
// TESTopicInfo::GetSpeaker: GUESS(low); the caller asks the result for virtual function 0x49, which is GetObjectVoiceType in TESNPC
// TESTopicInfo::speakerLock, TESTopicInfo::unk00: GUESS(low); the PDB layout of the class has a size of 0x50 and names nothing at 0x44
// BSSpinLock, BSSpinLock::Unlock: from bscore/BSSpinLock.h, labelled there
// BSSpinLock::Lock, BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock, kFastSpinThreshold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the threshold constant is a class member there
// a_pauseAttempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// thread, attempts, spins, acquired: GUESS(low)
// Sleep: OBSERVED; the Win32 import
// SpeakerTable5ed570, SpeakerTableEntry5ed570, g_speakerTable209dee0: GUESS(low); the table at 0x209dee0, the size of its first field and the unread fields are not identified
// SpeakerTableEntry5ed570::key, SpeakerTableEntry5ed570::value, SpeakerTableEntry5ed570::next, SpeakerTable5ed570::unk00, SpeakerTable5ed570::capacity, SpeakerTable5ed570::unk08, SpeakerTable5ed570::sentinel, SpeakerTable5ed570::unk18, SpeakerTable5ed570::entries: GUESS(low)
// HashKeyce25f0, a_hashOut, a_key: GUESS(low); the callee at 0xce25f0, named as in the merged unit
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

class TESNPC;
class TESTopicInfo;

constexpr std::uint32_t kFastSpinThreshold = 10000;

// Takes the lock. The owning thread only adds a hold; another thread tries, pauses, then sleeps until the count is zero.
// The function also exists on its own at 0x1b4d80, compared in bscore/BSSpinLockGuard_199fa0.cpp; here it is inlined.
inline void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t thread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == thread) {
        // The owner takes the lock again; the count is shared with waiting threads.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t spins = 0;
        // Take the lock only while the count is zero.
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the tries
                // Try again while pausing.
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauseAttempts);
            while (!acquired) {
                if (spins < kFastSpinThreshold) {
                    ++spins;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                // Try again after each sleep.
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            }
            _mm_lfence();  // load fence after a contended lock is taken
        }
        owningThread = thread;
        _mm_sfence();  // store fence after the owner is written
    }
}

// Holds a spin lock for one scope. The merged bscore/BSSpinLockGuard_199fa0.h has no destructor, so the class is declared here.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : _lock(a_lock) { _lock.Lock(); }
    // Gives the lock back.
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

struct SpeakerTableEntry5ed570
{
    const TESTopicInfo*      key;    // 00
    TESNPC*                  value;  // 08
    SpeakerTableEntry5ed570* next;   // 10
};
static_assert(sizeof(SpeakerTableEntry5ed570) == 0x18, "SpeakerTableEntry5ed570 size");

// A chained hash table from a topic info to its speaker.
struct SpeakerTable5ed570
{
    std::uint32_t            unk00;     // 00
    std::uint32_t            capacity;  // 04
    std::uint64_t            unk08;     // 08
    SpeakerTableEntry5ed570* sentinel;  // 10
    std::uint64_t            unk18;     // 18
    SpeakerTableEntry5ed570* entries;   // 20
};
static_assert(offsetof(SpeakerTable5ed570, capacity) == 0x04, "SpeakerTable5ed570::capacity offset");
static_assert(offsetof(SpeakerTable5ed570, sentinel) == 0x10, "SpeakerTable5ed570::sentinel offset");
static_assert(offsetof(SpeakerTable5ed570, entries) == 0x20, "SpeakerTable5ed570::entries offset");

extern SpeakerTable5ed570 g_speakerTable209dee0;  // 0x209dee0

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* a_hashOut, const void* a_key);  // 0xce25f0

// A partial view: only the lock is needed here.
class TESTopicInfo
{
public:
    TESNPC* GetSpeaker() const;  // compared: 0x5ed570

    std::uint8_t       unk00[0x44];  // 00
    mutable BSSpinLock speakerLock;  // 44
};
static_assert(offsetof(TESTopicInfo, speakerLock) == 0x44, "TESTopicInfo::speakerLock offset");
