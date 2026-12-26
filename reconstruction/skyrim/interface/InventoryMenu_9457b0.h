// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryMenu: EXE_RTTI; partial view up to the item list
// InventoryMenu::root, InventoryMenu::itemList, ItemList, ItemList::Item, obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); root is a script value there
// InventoryMenu::Function9457b0, ItemList::Function904f70, ItemList::Function904df0, Function940d00, Function940e50, a_entry, a_ownerHandle, a_object, changes, list, ownerHandle, owner, actor, index, entry, item, unk00: GUESS(low)
// PlayerCharacter, TESObjectREFR, ReferencePtr: from skyrim_shared/refs/TESObjectREFR_69ff80.h; InventoryChanges, InventoryEntryData: from skyrim_shared/inventory/InventoryEntryData_9457b0.h; IMenu: from skyrim/interface/IMenu_99bbf0.h; GFxValue: from bsscaleform/GFxValue.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"
#include "skyrim/interface/IMenu_99bbf0.h"
#include "skyrim_shared/inventory/InventoryEntryData_9457b0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class ItemList
{
public:
    // One line of the list. Partial view up to its script object.
    struct Item
    {
        std::uint64_t unk00[3];  // 00
        GFxValue      obj;       // 18
    };
    static_assert(offsetof(Item, obj) == 0x18, "ItemList::Item::obj offset");

    void  Function904f70();                                                                   // callee at 0x904f70
    Item* Function904df0(InventoryEntryData* a_entry, const ObjectRefHandle& a_ownerHandle);  // callee at 0x904df0
};

bool Function940d00(InventoryEntryData* a_entry);                      // callee at 0x940d00
void Function940e50(InventoryEntryData* a_entry, GFxValue* a_object);  // callee at 0x940e50

class InventoryMenu : public IMenu
{
public:
    void Function9457b0();  // compared: 0x9457b0

    GFxValue  root;      // 30
    ItemList* itemList;  // 48
};
static_assert(offsetof(InventoryMenu, itemList) == 0x48, "InventoryMenu::itemList offset");
