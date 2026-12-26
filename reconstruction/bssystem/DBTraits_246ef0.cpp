// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; more instances of the template in EntryDB_42eed0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x246ef0 BSResource::EntryDB_42eed0<LipSynchAnimDB::DBTraits>::RemoveEntry
// CI hash: 0x246ef0 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@LipSynchAnimDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// 0xfcb470 BSResource::EntryDB_42eed0<BSModelDB::DBTraits>::RemoveEntry
// CI hash: 0xfcb470 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@BSModelDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// 0xfd8740 BSResource::EntryDB_42eed0<BSTextureDB::DBTraits>::RemoveEntry
// CI hash: 0xfd8740 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@BSTextureDB@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// 0x1177280 BSResource::EntryDB_42eed0<ScaleformFile::DBTraits>::RemoveEntry
// CI hash: 0x1177280 ?RemoveEntry@?$EntryDB_42eed0@UDBTraits@ScaleformFile@@@BSResource@@UEAAHAEBUResourceKey_42eed0@2@PEAX@Z
// Adapted bodies: none.
#include "DBTraits_246ef0.h"

// The same code for every database. The databases themselves are named in the included header.
template int BSResource::EntryDB_42eed0<LipSynchAnimDB::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
template int BSResource::EntryDB_42eed0<BSModelDB::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
template int BSResource::EntryDB_42eed0<BSTextureDB::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
template int BSResource::EntryDB_42eed0<ScaleformFile::DBTraits>::RemoveEntry(const BSResource::ResourceKey_42eed0&, void*);
