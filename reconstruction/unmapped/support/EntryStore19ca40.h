// Source exposure: mixed (a sibling decompilation; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body by way of bssystem/EntryBucketQueue_51f400.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_9_o2.cpp:628 (the bucket queue; adapted by way of bssystem/EntryBucketQueue_51f400.h, CC0-1.0)
// EntryStore19ca40: GUESS(low) STANDIN
// ReleaseNextBucket, Release, a_entry, a_bucketIndex, unk000, releaseQueue, a_index: GUESS(low)
// LipSynchAnimDB, BSFaceGenDB, TRI, BGSBtoDB, BGSBttDB, BGSBtrDB, BShkbHkxDB, BSModelDB, ScaleformFile, DBTraits: EXE_RTTI STANDIN; only the names of the databases
// BSResource, QueuedEntry, EntryBucketQueue, DrainNextBucket: from EntryBucketQueue_51f400.h, labelled there
#pragma once

#include "bssystem/EntryBucketQueue_51f400.h"

#include <cstdint>

namespace BSModelDB
{
struct DBTraits;
}

namespace LipSynchAnimDB
{
struct DBTraits;
}

namespace BSFaceGenDB
{
namespace TRI
{
struct DBTraits;
}
}

namespace BGSBtoDB
{
struct DBTraits;
}

namespace BGSBttDB
{
struct DBTraits;
}

namespace BGSBtrDB
{
struct DBTraits;
}

namespace BShkbHkxDB
{
struct DBTraits;
}

namespace ScaleformFile
{
struct DBTraits;
}


// The entries of one database, with two buckets of entries that wait for their release. A partial view; the databases with more
// buckets are in EntryBucketQueue_51f400.h.
template <class DBTraits>
class EntryStore19ca40
{
public:
    // Releases every entry of the next bucket.
    void ReleaseNextBucket();

    // callees at 0x19de10, 0x247040, 0x42f210, 0x5099e0, 0x50f770, 0x514e60, 0xbc87e0, 0x11773d0, in the order of the instances
    void Release(BSResource::QueuedEntry* a_entry, std::uint32_t a_bucketIndex);

    std::uint8_t                    unk000[0x128];  // 000
    BSResource::EntryBucketQueue<2> releaseQueue;   // 128
};
