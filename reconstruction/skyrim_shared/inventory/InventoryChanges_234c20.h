// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the loop and stand-ins follow the merged units skyrim_shared/inventory/InventoryChanges_234b90 and InventoryEntryData_228e90.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InventoryEntryData::IsQuestObject (InventoryEntryData_228e90.cpp of this repository) and InventoryChanges::Function234b90 (InventoryChanges_234b90.cpp of this repository)
// InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, BSSimpleList, ExtraDataList, TESBoundObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges, InventoryEntryData, BSSimpleList, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// InventoryEntryData::IsQuestObject, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::IsQuestItem: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges::HasQuestItem: GUESS(low); the name the merged header skyrim_shared/refs/TESObjectREFR.h gives this address
// result, node, found, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;
class TESObjectREFR;

class ExtraDataList
{
public:
    bool IsQuestItem() const;  // compared callee: 0x172d30
};

// A list whose first node is stored in place.
template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};

class InventoryEntryData
{
public:
    // True when one of the extra data lists marks a quest item; the merged unit InventoryEntryData_228e90 compares the separate copy.
    bool IsQuestObject() const
    {
        bool result = false;
        const BSSimpleList<ExtraDataList*>* node = extraLists;
        while (node) {
            if (!node->next && !node->item) {
                break;
            }
            if (result) {
                break;
            }
            if (node->item->IsQuestItem()) {
                result = true;
            } else {
                node = node->next;
            }
        }
        return result;
    }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "extraLists offset");
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "countDelta offset");

class InventoryChanges
{
public:
    bool HasQuestItem();  // compared: 0x234c20

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
static_assert(offsetof(InventoryChanges, entryList) == 0x00, "entryList offset");
