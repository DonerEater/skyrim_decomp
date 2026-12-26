// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: Notify follows the order of steps of the public Fallout 4 sibling cited below, checked against the pinned image listing; the spin lock, the array storage and the smart pointer come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_0_f4.cpp:83 (adapted: the order of steps of the function that ends every waiting entry and clears the array; CC0-1.0)
// AvoidBoxManager1210df0, Notify: GUESS(low) STANDIN; the merged caller unmapped/support/MovementAvoidBoxEventAdapter_650910.h calls them MovementManager3230010 and Function1210df0
// AvoidBoxCheck1210df0, AvoidBoxResult1210df0, AvoidBoxCheckArray1210df0: GUESS(low) STANDIN; named after CheckAvoidBox and ProcessAvoidBoxChecks, the CrashLogger PDB names of the functions at 0x12110c0 and 0x1210f20 that work on the same array
// kPending, kBusy, kDone, Finish, GetData, Clear, status, object, state, unk00, unk04, unk08, unk0C, unk10, result, lock, checks, a_status, Destroy, a_elements, a_count, i, check, guard: GUESS(low)
// ManagerLock1210df0, a_pauses: GUESS(low)
// ManagerLock1210df0::Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSSpinLock::Lock
// Part11b6ab0, Part11b6ab0::unk00: GUESS(low) STANDIN; the same view as in skyrim_shared/pathfinding/BSPathingSearchRayCast_1241310.h
// BSSpinLockGuard_1210df0, BSSpinLockGuard_1210df0::_lock, a_lock: GUESS(low) STANDIN; a view of the community class BSSpinLockGuard with the constructor in line and a pointer member
// BSSpinLock, BSTArrayHeapAllocator, BSTArrayBase, BSTSmartPointer, CountedObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"

// The lock of the manager: a BSSpinLock whose acquire is known not to throw.
class ManagerLock1210df0 : public BSSpinLock
{
public:
    // noexcept: a spin lock acquire only spins and yields, so it cannot throw (declared the same way in the merged GarbageCollector_64e070)
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80
};

// Holds the lock for its scope.
class BSSpinLockGuard_1210df0
{
public:
    explicit BSSpinLockGuard_1210df0(ManagerLock1210df0& a_lock) :
        _lock(&a_lock)
    {
        _lock->Lock();
    }

    ~BSSpinLockGuard_1210df0()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    ManagerLock1210df0* _lock;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part11b6ab0
{
public:
    ~Part11b6ab0();  // callee at 0x11b6ab0

    std::uint64_t unk00;  // 00
};

// Where the outcome of one check is left for whoever asked for it.
struct AvoidBoxResult1210df0
{
    // The values of state.
    enum : long
    {
        kBusy = -1,   // the result is being written
        kPending = 0,
        kDone = 1
    };

    // Stores the outcome, drops the held object and marks the result as ready.
    void Finish(std::uint32_t a_status)
    {
        // Waits until the state is pending and changes it to busy in the same step.
        while (_InterlockedCompareExchange(&state, kBusy, kPending) != kPending) {
        }
        status = a_status;
        object.Reset();
        // Publishes the finished result.
        _InterlockedExchange(&state, kDone);
    }

    std::uint32_t                  status;  // 00
    std::uint32_t                  unk04;   // 04
    BSTSmartPointer<CountedObject> object;  // 08
    long                           state;   // 10
};
static_assert(offsetof(AvoidBoxResult1210df0, state) == 0x10, "AvoidBoxResult1210df0::state offset");

// One check that waits to be done.
struct AvoidBoxCheck1210df0
{
    std::uint64_t          unk00;        // 00
    Part11b6ab0            unk08;        // 08
    std::uint8_t           unk10[0x38];  // 10
    AvoidBoxResult1210df0* result;       // 48
};
static_assert(sizeof(AvoidBoxCheck1210df0) == 0x50, "AvoidBoxCheck1210df0 size");

// The waiting checks.
class AvoidBoxCheckArray1210df0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    AvoidBoxCheck1210df0* GetData() { return static_cast<AvoidBoxCheck1210df0*>(data); }

    // Destroys the elements and gives the memory back.
    void Clear()
    {
        if (data) {
            Destroy(GetData(), size);
            Free();  // callee at 0xce0ed0
            size = 0;
        }
    }

private:
    // Destroys a run of elements.
    static void Destroy(AvoidBoxCheck1210df0* a_elements, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_elements[i].~AvoidBoxCheck1210df0();
        }
    }
};

// The checks whether an actor has to avoid a box, queued under a lock.
class AvoidBoxManager1210df0
{
public:
    void Notify(std::uint32_t a_status);  // compared: 0x1210df0

    std::uint32_t             unk00;   // 00
    ManagerLock1210df0        lock;    // 04
    std::uint32_t             unk0C;   // 0C
    AvoidBoxCheckArray1210df0 checks;  // 10
};
static_assert(offsetof(AvoidBoxManager1210df0, checks) == 0x10, "AvoidBoxManager1210df0::checks offset");
