// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; TESV 2013 symbol map names; unmapped/support/FreeFunction_fd47d0.h, unmapped/support/LipSynchAnimDB_246c20.h, unmapped/support/QueueSet51fe80.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x246c20 (reconstruction/unmapped/support/LipSynchAnimDB_246c20.h); layout from the pinned image listing.
// Functionfd4e50, Ownerfd4e50, ReleaseQueuefd4e50, lists, flushIndex, unk304, unk000, unk430, releaseQueue, argsPool: GUESS(low)
// LoadEntry_fd4ce0, ReleaseArgs: GUESS(low)
// a_args, a_entry, a_name, a_pool, a_state, args, ctrl, current, error, expected, locked, old, refs, slot, spinCount, state, unlocked: GUESS(low) STANDIN; placeholder names
// Entryfd47d0, Entryfd47d0::unk08, Functioneb1100, Functionfd47d0, Poolfd47d0, Sleep, entries, freeIndex, freeList: from unmapped/support/FreeFunction_fd47d0.h, labelled there
// Push, ResourceEntry246c20, kCancelled, kFailed, kLoaded, kLocked, kQueued, kRefCountMask, kReleasing, kReloading, kStateMask, kUpdating: from unmapped/support/LipSynchAnimDB_246c20.h, labelled there
// Node664e40, QueueSet51fe80: from unmapped/support/QueueSet51fe80.h, labelled there
// CASCtrl: SYMBOLS(tesv-2013-map)
#pragma once
#include <cstddef>
#include "FreeFunction_fd47d0.h"
#include "LipSynchAnimDB_246c20.h"
#include "QueueSet51fe80.h"

// The lists of entries to release, used in turn: one is flushed while another is filled.
struct ReleaseQueuefd4e50
{
    QueueSet51fe80<Node664e40, 32> lists; // 000
    std::uint32_t flushIndex;                // 300
    std::uint32_t unk304;                     // 304
};

// The database of this entry kind, with its release lists and its pool of load requests.
class Ownerfd4e50
{
public:
    // returns 0 when the entry was loaded
    std::uint32_t LoadEntry_fd4ce0(ResourceEntry246c20* a_entry, const char* a_name, const Entryfd47d0& a_args, std::uint32_t a_state);

    void Functionfd4e50(ResourceEntry246c20* a_entry);  // compared: 0xfd4e50

    std::uint64_t unk000[37];        // 000
    ReleaseQueuefd4e50 releaseQueue; // 128
    std::uint64_t unk430;            // 430
    Poolfd47d0 argsPool;             // 438
};
static_assert(offsetof(Ownerfd4e50, releaseQueue) == 0x128, "Ownerfd4e50::releaseQueue offset");
static_assert(offsetof(Ownerfd4e50, argsPool) == 0x438, "Ownerfd4e50::argsPool offset");
