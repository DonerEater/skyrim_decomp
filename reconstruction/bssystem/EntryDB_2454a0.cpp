// Source exposure: mixed (the pinned image listing and its run-time type information; through EntryDB_246130.h, community headers and a sibling body).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2454a0 BSResource::EntryDB<LipSynchAnimDB::DBTraits>::`scalar deleting destructor'
// CI hash: 0x2454a0 ??_G?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@UEAAPEAXI@Z
// 0x507350 BSResource::EntryDB<BGSBtoDB::DBTraits>::`scalar deleting destructor'
// CI hash: 0x507350 ??_G?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@UEAAPEAXI@Z
// 0x50d9c0 BSResource::EntryDB<BGSBttDB::DBTraits>::`scalar deleting destructor'
// CI hash: 0x50d9c0 ??_G?$EntryDB@UDBTraits@BGSBttDB@@@BSResource@@UEAAPEAXI@Z
// 0x512df0 BSResource::EntryDB<BGSBtrDB::DBTraits>::`scalar deleting destructor'
// CI hash: 0x512df0 ??_G?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@UEAAPEAXI@Z
// 0x51e710 BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::`scalar deleting destructor'
// CI hash: 0x51e710 ??_G?$EntryDB@UDBTraits@BGSTerrainVisibilityDataDB@@@BSResource@@UEAAPEAXI@Z
// 0xbc6b40 BSResource::EntryDB<BShkbHkxDB::DBTraits>::`scalar deleting destructor'
// CI hash: 0xbc6b40 ??_G?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@UEAAPEAXI@Z
// 0xfcaaf0 BSResource::EntryDB<BSModelDB::DBTraits>::`scalar deleting destructor'
// CI hash: 0xfcaaf0 ??_G?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@UEAAPEAXI@Z
// 0xfd76f0 BSResource::EntryDB<BSTextureDB::DBTraits>::`scalar deleting destructor'
// CI hash: 0xfd76f0 ??_G?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@UEAAPEAXI@Z
// 0x1175520 BSResource::EntryDB<ScaleformFile::DBTraits>::`scalar deleting destructor'
// CI hash: 0x1175520 ??_G?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@UEAAPEAXI@Z
// Adapted bodies: none
#include "EntryDB_2454a0.h"

// The same code for every database.
template BSResource::EntryDB<LipSynchAnimDB::DBTraits>::~EntryDB();
template BSResource::EntryDB<BGSBtoDB::DBTraits>::~EntryDB();
template BSResource::EntryDB<BGSBttDB::DBTraits>::~EntryDB();
template BSResource::EntryDB<BGSBtrDB::DBTraits>::~EntryDB();
template BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::~EntryDB();
template BSResource::EntryDB<BShkbHkxDB::DBTraits>::~EntryDB();
template BSResource::EntryDB<BSModelDB::DBTraits>::~EntryDB();
template BSResource::EntryDB<BSTextureDB::DBTraits>::~EntryDB();
template BSResource::EntryDB<ScaleformFile::DBTraits>::~EntryDB();
