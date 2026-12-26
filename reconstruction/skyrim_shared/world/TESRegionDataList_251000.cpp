// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the removal follows pull request 4148, commit 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.cpp (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESRegionDataList::Function251000, TESRegionDataList::Function251130, from TESRegionObjectList::Function2588d0 of pull request 4148, commit 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.cpp (same contributor, MIT); TESRegionDataList::Find, from skyrim_shared/world/TESRegionDataList_251400.cpp in this repository, which follows fo4-private@1b765c70 src/Shared/Regions/TESRegionDataList.cpp:200
// Sibling source: fo4-private@1b765c70 src/Shared/Regions/TESRegionDataList.cpp:200
// 0x251000 TESRegionDataList::Function251000
// 0x251130 TESRegionDataList::Function251130
#include "TESRegionDataList_251000.h"

// Takes a piece of region data out of the list, or the piece of the same kind when the list does not hold this one,
// and deletes it when the list owns its data. Returns false when there is nothing to take out.
bool TESRegionDataList::Function251000(TESRegionData* a_regionData)
{
    if (!a_regionData) {
        return false;
    }
    if (!IsInList(a_regionData)) {
        a_regionData = Find(a_regionData->GetType());
    }
    if (!a_regionData) {
        return false;
    }
    Remove(a_regionData, nullptr, nullptr);
    if (ownsRegionData) {
        delete a_regionData;
    }
    return true;
}

// Finds the first piece of region data of the given kind. The merged unit TESRegionDataList_251400 matches the
// separate copy at 0x251400.
inline TESRegionData* TESRegionDataList::Find(RegionDataType a_type)
{
    BSSimpleList* node = this;
    while (node) {
        TESRegionData* const entry = node->m_item;
        if (entry && entry->GetType() == a_type) {
            return entry;
        }
        node = node->m_pkNext;
    }
    return nullptr;
}

// Takes the first piece of region data of the given kind out of the list and deletes it when the list owns its data.
// Returns false when the list has none.
bool TESRegionDataList::Function251130(RegionDataType a_type)
{
    TESRegionData* const found = Find(a_type);
    if (!found) {
        return false;
    }
    Remove(found, nullptr, nullptr);
    if (ownsRegionData) {
        delete found;
    }
    return true;
}
