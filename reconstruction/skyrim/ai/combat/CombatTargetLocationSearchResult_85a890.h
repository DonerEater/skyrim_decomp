// Source exposure: mixed (community headers through the shared bscore/BSSpinLockGuard_199fa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the lock guard is the shared header's.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, BSSpinLock: declared and labelled in the included bscore/BSSpinLockGuard_199fa0.h
// CombatTargetLocationSearchResult_85a890, CombatTargetLocationSearchResult_85a890Object, CombatTargetLocationSearchResult_85a890Pointer, CombatTargetLocationSearchResult_85a890Owner, TakeResult, DeleteThis, IncRefCount, DecRefCount, refCount, count, object, owner, result, lock, unk00, rhs, held, old, out, guard: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_199fa0.h"

// A reference-counted search result.
struct CombatTargetLocationSearchResult_85a890Object
{
    virtual ~CombatTargetLocationSearchResult_85a890Object();  // 00
    virtual void DeleteThis();                                 // 01

    void IncRefCount()
    {
        // atomic: the count is shared between threads
        _InterlockedIncrement(reinterpret_cast<long*>(&refCount));
    }

    void DecRefCount()
    {
        // atomic: the count is shared between threads
        std::uint32_t count = _InterlockedDecrement(reinterpret_cast<long*>(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
};

// A pointer that holds one reference to its object.
struct CombatTargetLocationSearchResult_85a890Pointer
{
    CombatTargetLocationSearchResult_85a890Pointer& operator=(const CombatTargetLocationSearchResult_85a890Pointer& rhs)
    {
        if (object != rhs.object) {
            CombatTargetLocationSearchResult_85a890Object* held = rhs.object;
            CombatTargetLocationSearchResult_85a890Object* old = object;
            if (held) {
                held->IncRefCount();
            }
            object = held;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    CombatTargetLocationSearchResult_85a890Pointer& operator=(CombatTargetLocationSearchResult_85a890Object* rhs)
    {
        if (object != rhs) {
            CombatTargetLocationSearchResult_85a890Object* old = object;
            if (rhs) {
                rhs->IncRefCount();
            }
            object = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    CombatTargetLocationSearchResult_85a890Object* object;  // 00
};

// The search that fills the result, seen only through its lock.
struct CombatTargetLocationSearchResult_85a890Owner
{
    std::uint8_t unk00[0x70];
    BSSpinLock lock;  // 70
};

// A pending search result: its search and the result once found.
struct CombatTargetLocationSearchResult_85a890
{
    bool TakeResult(CombatTargetLocationSearchResult_85a890Pointer& out);

    std::uint8_t unk00[0x10];
    CombatTargetLocationSearchResult_85a890Owner* owner;     // 10
    CombatTargetLocationSearchResult_85a890Pointer result;   // 18
};
