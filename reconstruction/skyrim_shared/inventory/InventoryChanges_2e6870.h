// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: declarations only; one declaration for the units that share these classes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, object, extraLists, countDelta, InventoryChanges, InitScripts: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function22a220, a_enchant, a_removeOnUnequip: GUESS(low); as in the merged unit skyrim_shared/inventory/InventoryEntryData_22a220.h
// Function234120, a_item, a_flag2, a_flag3, unk14: GUESS(low)
// EnchantmentItem, ExtraDataList, TESBoundObject, BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstdint>

class EnchantmentItem;
class ExtraDataList;
class TESBoundObject;
template <class T>
class BSSimpleList;

// One kind of item in an inventory.
class InventoryEntryData
{
public:
    void Function22a220(EnchantmentItem* a_enchant, bool a_removeOnUnequip);  // callee at 0x22a220

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// The items a reference gained or lost against its base form. No member is used here.
class InventoryChanges
{
public:
    void InitScripts();  // callee at 0x232ac0

    InventoryEntryData* Function234120(TESBoundObject* a_item, bool a_flag2, bool a_flag3);  // callee at 0x234120
};
