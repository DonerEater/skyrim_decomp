// Source exposure: mixed (this project's unit for 0x85a890; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CombatTargetLocationSearchResult_814710Object, CombatTargetLocationSearchResult_814710Pointer, CombatTargetLocationSearchResult_814710Owner, CombatTargetLocationSearchResult_814710: GUESS(low) STANDIN
// DeleteThis, IncRefCount, _InterlockedIncrement, refCount, DecRefCount, count, _InterlockedDecrement, rhs, object, held, old, unk00, BSSpinLock, lock, TakeResult, out, owner, result, BSSpinLockGuard, guard: GUESS(low)
#pragma once

#include "bscore/BSSpinLockGuard_199fa0.h"

#include <cstdint>
#include <intrin.h>

// guess: a reference-counted search result.
struct CombatTargetLocationSearchResult_814710Object
{
    virtual ~CombatTargetLocationSearchResult_814710Object();  // 00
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

// guess: a pointer that holds one reference to its object.
struct CombatTargetLocationSearchResult_814710Pointer
{
    CombatTargetLocationSearchResult_814710Pointer& operator=(const CombatTargetLocationSearchResult_814710Pointer& rhs)
    {
        if (object != rhs.object) {
            CombatTargetLocationSearchResult_814710Object* held = rhs.object;
            CombatTargetLocationSearchResult_814710Object* old = object;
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

    CombatTargetLocationSearchResult_814710Pointer& operator=(CombatTargetLocationSearchResult_814710Object* rhs)
    {
        if (object != rhs) {
            CombatTargetLocationSearchResult_814710Object* old = object;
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

    CombatTargetLocationSearchResult_814710Object* object;  // 00
};

// guess: the search that fills the result, seen only through its lock.
struct CombatTargetLocationSearchResult_814710Owner
{
    std::uint8_t unk00[0x80];
    BSSpinLock lock;  // 80
};

// guess: a pending search result: its search and the result once found.
struct CombatTargetLocationSearchResult_814710
{
    bool TakeResult(CombatTargetLocationSearchResult_814710Pointer& out);

    std::uint8_t unk00[0x10];
    CombatTargetLocationSearchResult_814710Owner*  owner;   // 10
    CombatTargetLocationSearchResult_814710Pointer result;  // 18
};
