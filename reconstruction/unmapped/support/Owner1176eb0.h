// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; TESV 2013 symbol map names; unmapped/support/FreeFunction_1176010.h, unmapped/support/LipSynchAnimDB_246c20.h, unmapped/support/Obj1177120.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x246c20 (reconstruction/unmapped/support/LipSynchAnimDB_246c20.h); layout from the pinned image listing.
// Function1176eb0, Owner1176eb0, ReleaseQueue1176eb0, Push, lists, flushIndex, unk34, unk000, unk160, releaseQueue, argsPool: GUESS(low)
// LoadEntry_1176d30, ReleaseArgs: GUESS(low)
// a_args, a_entry, a_name, a_pool, a_state, args, ctrl, current, error, expected, locked, old, refs, slot, spinCount, state, unlocked: GUESS(low) STANDIN; placeholder names
// Drop1176010, Entry1176010, Function1176010, Pool1176010, Sleep, entries, first, next, second, slots: from unmapped/support/FreeFunction_1176010.h, labelled there
// ResourceEntry246c20, kCancelled, kFailed, kLoaded, kLocked, kQueued, kRefCountMask, kReleasing, kReloading, kStateMask, kUpdating: from unmapped/support/LipSynchAnimDB_246c20.h, labelled there
// Node1177120, Obj1177120, Queue1177120: from unmapped/support/Obj1177120.h, labelled there
// CASCtrl: SYMBOLS(tesv-2013-map)
#pragma once
#include <cstddef>
#include "FreeFunction_1176010.h"
#include "LipSynchAnimDB_246c20.h"
#include "Obj1177120.h"

// Two lists of entries to release, used in turn: one is filled while the other is flushed.
struct ReleaseQueue1176eb0
{
    // Adds an entry to the list that is not being flushed.
    inline void Push(ResourceEntry246c20* a_entry)
    {
        Obj1177120::Push(lists, reinterpret_cast<Node1177120*>(a_entry), flushIndex + 1);
    }

    Queue1177120 lists[2];    // 00
    std::uint32_t flushIndex; // 30
    std::uint32_t unk34;      // 34
};

// The database of this entry kind, with its release lists and its pool of load requests.
class Owner1176eb0
{
public:
    // returns 0 when the entry was loaded
    std::uint32_t LoadEntry_1176d30(ResourceEntry246c20* a_entry, const char* a_name, const Entry1176010& a_args, std::uint32_t a_state);

    void Function1176eb0(ResourceEntry246c20* a_entry);  // compared: 0x1176eb0

    std::uint64_t unk000[37];         // 000
    ReleaseQueue1176eb0 releaseQueue; // 128
    std::uint64_t unk160;             // 160
    Pool1176010 argsPool;             // 168
};
static_assert(offsetof(Owner1176eb0, releaseQueue) == 0x128, "Owner1176eb0::releaseQueue offset");
static_assert(offsetof(Owner1176eb0, argsPool) == 0x168, "Owner1176eb0::argsPool offset");
