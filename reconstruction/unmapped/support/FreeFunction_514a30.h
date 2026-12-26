// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names; unmapped/support/FreeFunction_50ee90.h, unmapped/support/FreeFunction_513730.h, unmapped/support/Obj514ca0.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x50ee90 (reconstruction/unmapped/support/FreeFunction_50ee90.h); layout from the pinned image listing.
// Function514a30, EntryDB514a30, ReleaseQueue514a30, Push, lists, flushIndex, unk34, unk000, unk160, releaseQueue, argsPool: GUESS(low)
// LoadEntry_5148a0, ReleaseArgs: GUESS(low)
// a_args, a_db, a_entry, a_name, a_pool, a_state, args, ctrl, current, error, expected, locked, old, refs, slot, spinCount, state, unlocked: GUESS(low) STANDIN; placeholder names
// Entry_513730, Function513730, Pool_513730, Sleep, clearName_513730, entries, first, name, next, release_513730, second, slots: from unmapped/support/FreeFunction_513730.h, labelled there
// ResourceEntry50ee90, kCancelled, kFailed, kLoaded, kLocked, kQueued, kRefCountMask, kReleasing, kReloading, kStateMask, kUpdating: from unmapped/support/FreeFunction_50ee90.h, labelled there
// Node514ca0, Obj514ca0, Queue514ca0: from unmapped/support/Obj514ca0.h, labelled there
// CASCtrl: SYMBOLS(tesv-2013-map)
#pragma once
#include <cstddef>
#include "FreeFunction_513730.h"
#include "FreeFunction_50ee90.h"
#include "Obj514ca0.h"

// Two lists of entries to release, used in turn: one is filled while the other is flushed.
struct ReleaseQueue514a30
{
    // Adds an entry to the list that is not being flushed.
    inline void Push(ResourceEntry50ee90* a_entry)
    {
        Obj514ca0::Push(lists, reinterpret_cast<Node514ca0*>(a_entry), flushIndex + 1);
    }

    Queue514ca0 lists[2];    // 00
    std::uint32_t flushIndex; // 30
    std::uint32_t unk34;      // 34
};

// The database of this entry kind, with its release lists and its pool of load requests.
struct EntryDB514a30
{
    // returns 0 when the entry was loaded
    std::uint32_t LoadEntry_5148a0(ResourceEntry50ee90* a_entry, const char* a_name, const Entry_513730& a_args, std::uint32_t a_state);

    std::uint64_t unk000[37];         // 000
    ReleaseQueue514a30 releaseQueue; // 128
    std::uint64_t unk160;             // 160
    Pool_513730 argsPool;             // 168
};
static_assert(offsetof(EntryDB514a30, releaseQueue) == 0x128, "EntryDB514a30::releaseQueue offset");
static_assert(offsetof(EntryDB514a30, argsPool) == 0x168, "EntryDB514a30::argsPool offset");

void Function514a30(EntryDB514a30* a_db, ResourceEntry50ee90* a_entry);  // compared: 0x514a30
