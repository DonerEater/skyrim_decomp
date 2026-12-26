// Source exposure: mixed (the public Fallout 4 sibling decompilation; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x51f400 EntryCache51f400::ReleaseNextBucket
// CI hash: 0x51f400 ?ReleaseNextBucket@EntryCache51f400@@QEAAXXZ
// 0xfd82b0 EntryCachefd82b0::ReleaseNextBucket
// CI hash: 0xfd82b0 ?ReleaseNextBucket@EntryCachefd82b0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_9_o2.cpp:628 EntryCache51f400::ReleaseNextBucket (CC0-1.0)
// Adapted bodies: EntryCache51f400::ReleaseNextBucket and EntryCachefd82b0::ReleaseNextBucket from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "EntryBucketQueue_51f400.h"

// Works through one bucket.
void EntryCache51f400::ReleaseNextBucket()
{
    releaseQueue.DrainNextBucket([this](BSResource::QueuedEntry* a_entry, std::uint32_t a_index) { Release(a_entry, a_index); });
}

// Works through one bucket.
void EntryCachefd82b0::ReleaseNextBucket()
{
    releaseQueue.DrainNextBucket([this](BSResource::QueuedEntry* a_entry, std::uint32_t a_index) { Release(a_entry, a_index); });
}
