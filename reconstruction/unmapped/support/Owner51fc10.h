// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; TESV 2013 symbol map names; unmapped/support/FreeFunction_51eea0.h, unmapped/support/LipSynchAnimDB_246c20.h, unmapped/support/QueueSet51fe80.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x246c20 (reconstruction/unmapped/support/LipSynchAnimDB_246c20.h); layout from the pinned image listing.
// Function51fc10, Owner51fc10, ReleaseQueue51fc10, lists, flushIndex, unk184, unk000, unk2B0, releaseQueue, argsPool: GUESS(low)
// LoadEntry_51faa0, ReleaseArgs: GUESS(low)
// a_args, a_entry, a_name, a_pool, a_state, args, ctrl, current, error, expected, locked, old, refs, slot, spinCount, state, unlocked: GUESS(low) STANDIN; placeholder names
// Entry51eea0, Entry51eea0::unk08, Function51eea0, Functioneb1100, Pool51eea0, Sleep, entries, freeIndex, freeList: from unmapped/support/FreeFunction_51eea0.h, labelled there
// Push, ResourceEntry246c20, kCancelled, kFailed, kLoaded, kLocked, kQueued, kRefCountMask, kReleasing, kReloading, kStateMask, kUpdating: from unmapped/support/LipSynchAnimDB_246c20.h, labelled there
// Node51fe80, QueueSet51fe80: from unmapped/support/QueueSet51fe80.h, labelled there
// CASCtrl: SYMBOLS(tesv-2013-map)
#pragma once
#include <cstddef>
#include "FreeFunction_51eea0.h"
#include "LipSynchAnimDB_246c20.h"
#include "QueueSet51fe80.h"

// The lists of entries to release, used in turn: one is flushed while another is filled.
struct ReleaseQueue51fc10
{
    QueueSet51fe80<Node51fe80, 16> lists; // 000
    std::uint32_t flushIndex;                // 180
    std::uint32_t unk184;                     // 184
};

// The database of this entry kind, with its release lists and its pool of load requests.
class Owner51fc10
{
public:
    // returns 0 when the entry was loaded
    std::uint32_t LoadEntry_51faa0(ResourceEntry246c20* a_entry, const char* a_name, const Entry51eea0& a_args, std::uint32_t a_state);

    void Function51fc10(ResourceEntry246c20* a_entry);  // compared: 0x51fc10

    std::uint64_t unk000[37];        // 000
    ReleaseQueue51fc10 releaseQueue; // 128
    std::uint64_t unk2B0;            // 2B0
    Pool51eea0 argsPool;             // 2B8
};
static_assert(offsetof(Owner51fc10, releaseQueue) == 0x128, "Owner51fc10::releaseQueue offset");
static_assert(offsetof(Owner51fc10, argsPool) == 0x2B8, "Owner51fc10::argsPool offset");
