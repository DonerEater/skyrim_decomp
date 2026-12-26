// Source exposure: mixed (the pinned image listing and its run-time type information; through EntryDB_246130.h, community headers and a sibling body).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x246130 BSResource::EntryDB<LipSynchAnimDB::DBTraits>::MergeQueues
// CI hash: 0x246130 ?MergeQueues@?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@UEAAXII@Z
// 0x42d0c0 BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::MergeQueues
// CI hash: 0x42d0c0 ?MergeQueues@?$EntryDB@UDBTraits@FG@BSFaceGenDB@@@BSResource@@UEAAXII@Z
// 0x42d210 BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::MergeQueues
// CI hash: 0x42d210 ?MergeQueues@?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@UEAAXII@Z
// 0x508190 BSResource::EntryDB<BGSBtoDB::DBTraits>::MergeQueues
// CI hash: 0x508190 ?MergeQueues@?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@UEAAXII@Z
// 0x50e2f0 BSResource::EntryDB<BGSBttDB::DBTraits>::MergeQueues
// CI hash: 0x50e2f0 ?MergeQueues@?$EntryDB@UDBTraits@BGSBttDB@@@BSResource@@UEAAXII@Z
// 0x513ca0 BSResource::EntryDB<BGSBtrDB::DBTraits>::MergeQueues
// CI hash: 0x513ca0 ?MergeQueues@?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@UEAAXII@Z
// 0x51f2b0 BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::MergeQueues
// CI hash: 0x51f2b0 ?MergeQueues@?$EntryDB@UDBTraits@BGSTerrainVisibilityDataDB@@@BSResource@@UEAAXII@Z
// 0xbc7ce0 BSResource::EntryDB<BShkbHkxDB::DBTraits>::MergeQueues
// CI hash: 0xbc7ce0 ?MergeQueues@?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@UEAAXII@Z
// 0xfcafa0 BSResource::EntryDB<BSModelDB::DBTraits>::MergeQueues
// CI hash: 0xfcafa0 ?MergeQueues@?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@UEAAXII@Z
// 0xfd7f40 BSResource::EntryDB<BSTextureDB::DBTraits>::MergeQueues
// CI hash: 0xfd7f40 ?MergeQueues@?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@UEAAXII@Z
// 0x1176520 BSResource::EntryDB<ScaleformFile::DBTraits>::MergeQueues
// CI hash: 0x1176520 ?MergeQueues@?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@UEAAXII@Z
// The CrashLogger PDB gives two of these addresses names of an unrelated projectile class; the vtable RTTI names the databases.
// Adapted bodies: none
#include "EntryDB_246130.h"

// The same code for every database.
template void BSResource::EntryDB<LipSynchAnimDB::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<BSFaceGenDB::FG::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<BGSBtoDB::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<BGSBttDB::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<BGSBtrDB::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<BShkbHkxDB::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<BSModelDB::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<BSTextureDB::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
template void BSResource::EntryDB<ScaleformFile::DBTraits>::MergeQueues(std::uint32_t, std::uint32_t);
