// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); InventoryChanges is a partial view
// InventoryChanges::GetInventoryItemAt, a_entryIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004a0000_od.cpp:4038 (names only; CC0-1.0)
// InventoryEntryData::RemoveLeveledItemExtra: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// InventoryEntryData::~InventoryEntryData: GUESS(low); as in the merged unit for this address
// unk14: GUESS(low)
// BSSimpleList: from bscore/BSSimpleList_3f31b0.h; ExtraDataList: from skyrim_shared/extradata/ExtraDataList_2f3bf0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "skyrim_shared/extradata/ExtraDataList_2f3bf0.h"

class TESBoundObject;
class TESObjectREFR;

// One kind of item in an inventory: how many, and the records of those that differ.
class InventoryEntryData
{
public:
    ~InventoryEntryData();                  // callee at 0x228110
    BSExtraData* RemoveLeveledItemExtra();  // 0x228f10

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// What the inventory of a reference has beyond that of its base object.
class InventoryChanges
{
public:
    InventoryEntryData* GetInventoryItemAt(std::int32_t a_entryIndex);  // callee at 0x238940

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges::owner offset");
