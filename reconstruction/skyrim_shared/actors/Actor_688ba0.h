// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB names and sibling source f3_decomp, both through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: written from the pinned image listing; the lock follows the merged unit bscore/BSTEventSource_cf2b60, the handle constructor follows skyrim_shared/actors/Actor_68fb00
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), in the form of the merged unit bscore/BSTEventSource_cf2b60 (MIT); ActorHandle::ActorHandle follows TESObjectREFR::GetHandle in the merged unit skyrim_shared/actors/Actor_68fb00 (MIT)
// Actor, Actor::SetProcessLevel, ActorProcess, TESObjectREFR: from skyrim_shared/actors/Actor_690780.h; BSSpinLock, a_pauses: from bscore/BSSpinLock.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock, attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle: STANDIN GUESS(low); CommonLibSSE-NG has the name for the handle template on Actor
// currentThread, sleeps, acquired, kFastSpins: GUESS(low); the locals of the merged unit bscore/BSTEventSource_cf2b60.h
// ActorHandle::handle, CreateRefHandle17e4b0, g_invalidHandle219e55c, a_outHandle, a_ref, kLiveCountMask, ActorHandle::ActorHandle, a_actor, oldLevel, locker: GUESS(low); the callee as in the merged unit skyrim_shared/actors/Actor_67e0c0.h
// ProcessLists::Function77a890, ProcessLists::Function77a940, g_processLists219e570, a_handle, a_level: GUESS(low); the merged unit unmapped/support/FreeFunction_77a940.h has 0x77a940 as a free function on a type of its own
// GetProcessLevel, g_processLevelLock3242780, a_size, a_milliseconds, changed: GUESS(low)
#pragma once

#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/MemoryManager.h"

#include "Actor_690780.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock. The owner only adds a hold; another thread polls once, then sleeps until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauses)
{
    constexpr std::uint32_t kFastSpins = 10000;

    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    } else {
        std::uint32_t attempts = 0;
        std::uint32_t sleeps = 0;
        // atomic: take the lock only while the count is zero
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        if (!acquired) {
            do {
                ++attempts;
                _mm_pause();  // processor pause between the polls
                // atomic: retry the acquire while pausing
                acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
            } while (!acquired && attempts < a_pauses);
            while (!acquired) {
                if (sleeps < kFastSpins) {
                    ++sleeps;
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
}

// Holds a lock for the lifetime of the object. Declared again: the merged BSSpinLockGuard_199fa0.h has the constructor out of
// line, and the merged BSTEventSource_cf2b60.h, which has this form, also brings an event source with its arrays.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) :
        _lock(a_lock)
    {
        _lock.Lock();
    }

    // Releases the lock.
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

// guess: the lock that is held while an actor changes its process level
extern BSSpinLock g_processLevelLock3242780;

// The handle that names no reference.
extern const std::uint32_t g_invalidHandle219e55c;

// guess: fills the handle of the reference, creating one when there is none
void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

// Names an actor. Declared again: no merged declaration of the class makes a handle from an actor when it is constructed.
class ActorHandle
{
public:
    static constexpr std::uint32_t kLiveCountMask = 0x3FF;

    // The handle of an actor; the empty handle when nothing counts the actor.
    explicit ActorHandle(Actor* a_actor)
    {
        if ((a_actor->refCount & kLiveCountMask) == 0) {
            handle = g_invalidHandle219e55c;
        } else {
            CreateRefHandle17e4b0(&handle, a_actor);
        }
    }

    std::uint32_t handle;  // 00
};

// The lists of actors by process level. Declared again: no merged declaration of the class has these two functions.
class ProcessLists
{
public:
    void Function77a890(const ActorHandle& a_handle, PROCESS_TYPE a_level);  // callee at 0x77a890; presumably adds the actor to the list of the level
    void Function77a940(const ActorHandle& a_handle, PROCESS_TYPE a_level);  // callee at 0x77a940; presumably takes the actor off the list of the level
};

extern ProcessLists* g_processLists219e570;

// The engine heap.
inline void* ActorProcess::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The level of the actor's process, kNone without a process.
inline PROCESS_TYPE Actor::GetProcessLevel() const
{
    return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
}
