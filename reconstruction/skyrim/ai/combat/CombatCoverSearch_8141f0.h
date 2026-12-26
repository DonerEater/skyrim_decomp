// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the included bscore/BSSpinLockGuard_199fa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSSpinLock, BSSpinLockGuard: declared and labelled in the included bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h
// CombatCoverSearch_8141f0, CombatCoverSearch_8141f0::SetTarget, RefObject_8141f0, Pointer_8141f0, Target_8141f0, Result_8141f0: GUESS(low) STANDIN
// DeleteThis, IncRef, DecRef, refCount, unk0C, ptr, old, incoming, count, from, position, x, y, z, target, result, lock, a_target, a_object, unk00, unk10, unk70, Position_8141f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_199fa0.h"

// guess: a reference-counted object whose last release deletes it through its second slot.
class RefObject_8141f0
{
public:
    virtual ~RefObject_8141f0();  // 00
    virtual void DeleteThis();    // 01

    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }
    void DecRef()
    {
        // the count is shared across threads; the last release deletes the object
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};

// A counted pointer to a RefObject_8141f0.
template <class T>
class Pointer_8141f0
{
public:
    Pointer_8141f0& operator=(const Pointer_8141f0& a_object)
    {
        T* old = ptr;
        T* incoming = a_object.ptr;
        if (old != incoming) {
            if (incoming) {
                incoming->IncRef();
            }
            ptr = incoming;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

struct Position_8141f0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// guess: the object the search looks for cover from, with its position.
class Target_8141f0 : public RefObject_8141f0
{
public:
    std::uint8_t unk10[0x5C];  // 10
    Position_8141f0 position;  // 6C
};
static_assert(offsetof(Target_8141f0, position) == 0x6C, "Target_8141f0::position offset");

// guess: the result of a search, which keeps its own reference to the target.
class Result_8141f0
{
public:
    std::uint8_t unk00[0x18];        // 00
    Pointer_8141f0<Target_8141f0> target;  // 18
};

class CombatCoverSearch_8141f0
{
public:
    // Records the target's position and hands the target to the current result under the lock.
    void SetTarget(const Pointer_8141f0<Target_8141f0>& a_target);  // compared: 0x8141f0

    std::uint8_t unk00[0x68];  // 00
    Result_8141f0* result;     // 68
    std::uint32_t unk70;       // 70
    Position_8141f0 position;  // 74
    BSSpinLock lock;           // 80
};
static_assert(offsetof(CombatCoverSearch_8141f0, result) == 0x68, "CombatCoverSearch_8141f0::result offset");
static_assert(offsetof(CombatCoverSearch_8141f0, position) == 0x74, "CombatCoverSearch_8141f0::position offset");
static_assert(offsetof(CombatCoverSearch_8141f0, lock) == 0x80, "CombatCoverSearch_8141f0::lock offset");
