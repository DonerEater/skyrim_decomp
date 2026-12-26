// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names; unmapped/support/FreeFunction_507c50.h, unmapped/support/FreeFunction_50ee90.h, unmapped/support/Obj509820.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x50ee90 (reconstruction/unmapped/support/FreeFunction_50ee90.h); layout from the pinned image listing.
// Function5095b0, EntryDB5095b0, ReleaseQueue5095b0, Push, lists, flushIndex, unk34, unk000, unk160, releaseQueue, argsPool: GUESS(low)
// LoadEntry_509420, ReleaseArgs: GUESS(low)
// a_args, a_db, a_entry, a_name, a_pool, a_state, args, ctrl, current, error, expected, locked, old, refs, slot, spinCount, state, unlocked: GUESS(low) STANDIN; placeholder names
// ClearName507c50, Entry507c50, Function507c50, Pool507c50, Release507c50, Sleep, available, entries, first, name, next, second: from unmapped/support/FreeFunction_507c50.h, labelled there
// ResourceEntry50ee90, kCancelled, kFailed, kLoaded, kLocked, kQueued, kRefCountMask, kReleasing, kReloading, kStateMask, kUpdating: from unmapped/support/FreeFunction_50ee90.h, labelled there
// Node509820, Obj509820, Queue509820: from unmapped/support/Obj509820.h, labelled there
// CASCtrl: SYMBOLS(tesv-2013-map)
#pragma once
#include <cstddef>
#include "FreeFunction_507c50.h"
#include "FreeFunction_50ee90.h"
#include "Obj509820.h"

// Two lists of entries to release, used in turn: one is filled while the other is flushed.
struct ReleaseQueue5095b0
{
    // Adds an entry to the list that is not being flushed.
    inline void Push(ResourceEntry50ee90* a_entry)
    {
        Obj509820::Push(lists, reinterpret_cast<Node509820*>(a_entry), flushIndex + 1);
    }

    Queue509820 lists[2];    // 00
    std::uint32_t flushIndex; // 30
    std::uint32_t unk34;      // 34
};

// The database of this entry kind, with its release lists and its pool of load requests.
struct EntryDB5095b0
{
    // returns 0 when the entry was loaded
    std::uint32_t LoadEntry_509420(ResourceEntry50ee90* a_entry, const char* a_name, const Entry507c50& a_args, std::uint32_t a_state);

    std::uint64_t unk000[37];         // 000
    ReleaseQueue5095b0 releaseQueue; // 128
    std::uint64_t unk160;             // 160
    Pool507c50 argsPool;             // 168
};
static_assert(offsetof(EntryDB5095b0, releaseQueue) == 0x128, "EntryDB5095b0::releaseQueue offset");
static_assert(offsetof(EntryDB5095b0, argsPool) == 0x168, "EntryDB5095b0::argsPool offset");

void Function5095b0(EntryDB5095b0* a_db, ResourceEntry50ee90* a_entry);  // compared: 0x5095b0
