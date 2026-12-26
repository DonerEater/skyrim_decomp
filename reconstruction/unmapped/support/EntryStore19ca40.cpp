// Source exposure: mixed (a sibling decompilation; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body by way of bssystem/EntryBucketQueue_51f400.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_9_o2.cpp:628 (the bucket queue; adapted by way of bssystem/EntryBucketQueue_51f400.h, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the cited sibling function
// 0x19ca40 EntryStore19ca40<BSModelDB::DBTraits>::ReleaseNextBucket
// 0x246280 EntryStore19ca40<LipSynchAnimDB::DBTraits>::ReleaseNextBucket
// 0x42d360 EntryStore19ca40<BSFaceGenDB::TRI::DBTraits>::ReleaseNextBucket
// 0x5082e0 EntryStore19ca40<BGSBtoDB::DBTraits>::ReleaseNextBucket
// 0x50e440 EntryStore19ca40<BGSBttDB::DBTraits>::ReleaseNextBucket
// 0x513df0 EntryStore19ca40<BGSBtrDB::DBTraits>::ReleaseNextBucket
// 0xbc7e30 EntryStore19ca40<BShkbHkxDB::DBTraits>::ReleaseNextBucket
// 0x1176670 EntryStore19ca40<ScaleformFile::DBTraits>::ReleaseNextBucket
#include "EntryStore19ca40.h"

// Works through one bucket.
template <class DBTraits>
void EntryStore19ca40<DBTraits>::ReleaseNextBucket()
{
    releaseQueue.DrainNextBucket([this](BSResource::QueuedEntry* a_entry, std::uint32_t a_index) { Release(a_entry, a_index); });
}

template void EntryStore19ca40<BSModelDB::DBTraits>::ReleaseNextBucket();
template void EntryStore19ca40<LipSynchAnimDB::DBTraits>::ReleaseNextBucket();
template void EntryStore19ca40<BSFaceGenDB::TRI::DBTraits>::ReleaseNextBucket();
template void EntryStore19ca40<BGSBtoDB::DBTraits>::ReleaseNextBucket();
template void EntryStore19ca40<BGSBttDB::DBTraits>::ReleaseNextBucket();
template void EntryStore19ca40<BGSBtrDB::DBTraits>::ReleaseNextBucket();
template void EntryStore19ca40<BShkbHkxDB::DBTraits>::ReleaseNextBucket();
template void EntryStore19ca40<ScaleformFile::DBTraits>::ReleaseNextBucket();
