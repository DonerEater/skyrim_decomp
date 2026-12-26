// Source exposure: mixed (the executable's run-time type information; community headers through accepted units; the public Fallout 4 sibling decompilation, named by the similarity scan only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x242720 LipSynchAnimDB::Function242720
// CI hash: 0x242720 ?Function242720@LipSynchAnimDB@@YAXXZ
// 0x51d580 BGSTerrainVisibilityDataDB::Function51d580
// CI hash: 0x51d580 ?Function51d580@BGSTerrainVisibilityDataDB@@YAXXZ
// Adapted bodies: none.
#include "EntryDB_242720.h"

// Makes the database if there is none and registers it for its two kinds of files.
void LipSynchAnimDB::Function242720()
{
    using Database = BSResource::EntryDB<DBTraits>;

    BSResource::Location* location = nullptr;
    if (!Database::GetSingleton()) {
        Database::singleton = new (g_storage31a4330) Database;
    }
    GetLocation_ece4c0(location, false);
    Database::GetSingleton()->rootLocation = location;
    BSResource::RegisterDatabase(g_extension31a430c, Database::GetSingleton());
    BSResource::RegisterDatabase(g_extension31a431c, Database::GetSingleton());
}

// Makes the database if there is none and registers it for its files.
void BGSTerrainVisibilityDataDB::Function51d580()
{
    using Database = BSResource::EntryDB<DBTraits>;

    BSResource::Location* location = nullptr;
    if (!Database::GetSingleton()) {
        Database::singleton = new (g_storage32035f0) Database;
    }
    GetLocation_ece4c0(location, false);
    Database::GetSingleton()->rootLocation = location;
    BSResource::RegisterDatabase(g_extension32035dc, Database::GetSingleton());
}
