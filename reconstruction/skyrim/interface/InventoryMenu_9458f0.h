// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; CrashLogger PDB names; the image's run-time type information).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryMenu, InventoryMenu::root, InventoryMenu::itemList, InventoryMenu::itemCard, InventoryMenu::bottomBar, InventoryMenu::unk60, BottomBar, ItemCard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image derives the menu from IMenu alone
// ItemList, ItemList::Item, ItemList::Item::data, ItemList::Item::obj, StandardItemData, StandardItemData::objDesc, StandardItemData::owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StandardItemData::GetName, StandardItemData::GetCount, StandardItemData::GetEquipState, StandardItemData::GetFilterFlag, StandardItemData::GetFavorite, StandardItemData::GetEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryMenu::Function9458f0, ItemList::Function903920, ItemList::Function904df0: GUESS(low)
// ItemList::AddObject, a_changed, a_changes, a_entry, a_ownerHandle, entries, entry, ownerHandle, item, place, changed: GUESS(low)
// StandardItemData::unk14: GUESS(low); filler words, called pad there in the community headers
// RefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData, InventoryChanges, BSSimpleList, BSTArray, BSTArrayIterator, TESBoundObject, TESObjectREFR, ExtraDataList, PlayerCharacter, GFxValue, IMenu: declared and labelled in the included headers
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"
#include "bsscript/Actor_6c5220.h"
#include "bssystem/QueuedPromoteQuestTask_3e0a50.h"
#include "skyrim/interface/IMenu.h"
#include "skyrim_shared/inventory/InventoryEntryData_2284d0.h"

struct BottomBar;
struct ItemCard;

using RefHandle = std::uint32_t;

// The entry of an item list and the reference it belongs to.
class StandardItemData
{
public:
    virtual ~StandardItemData();             // 00
    virtual const char*   GetName();         // 01
    virtual std::uint32_t GetCount();        // 02
    virtual std::uint32_t GetEquipState();   // 03
    virtual std::uint32_t GetFilterFlag();   // 04
    virtual std::uint32_t GetFavorite();     // 05
    virtual bool          GetEnabled();      // 06

    InventoryEntryData* objDesc;  // 08
    RefHandle           owner;    // 10
    std::uint32_t       unk14;    // 14
};
static_assert(sizeof(StandardItemData) == 0x18, "StandardItemData size");

// Partial view: the item list a menu shows.
struct ItemList
{
    struct Item
    {
        StandardItemData data;  // 00
        GFxValue         obj;   // 18
    };

    void  Function903920(TESBoundObject* const& a_changed);                        // callee at 0x903920; guess: removes the items of the object
    Item* Function904df0(InventoryEntryData* a_entry, const RefHandle& a_ownerHandle);  // callee at 0x904df0; guess: adds an item and returns it

    // Lists every kind of a_changed that the inventory has and the menu shows. The other entries are deleted.
    void AddObject(InventoryChanges* a_changes, TESBoundObject* a_changed)
    {
        if (a_changes) {
            BSTArray<InventoryEntryData*> entries;
            const RefHandle               ownerHandle = a_changes->GetOwnerHandle();
            a_changes->Function2394c0(a_changed, entries);
            for (BSTArrayIterator<InventoryEntryData*> entry = entries.Begin(); entry != entries.End(); ++entry) {
                if ((*entry)->Function940d00()) {
                    Item* const item = Function904df0(*entry, ownerHandle);
                    (*entry)->Function940e50(&item->obj);
                } else {
                    // The menu has no use for this entry; its place in the list does not keep pointing at it.
                    delete *entry;
                    *entry = nullptr;
                }
            }
        }
    }
};
static_assert(offsetof(ItemList::Item, obj) == 0x18, "ItemList::Item::obj offset");

// Partial view: the members after the array are left out.
class InventoryMenu : public IMenu
{
public:
    void Function9458f0();  // compared: 0x9458f0

    GFxValue                  root;       // 30
    ItemList*                 itemList;   // 48
    ItemCard*                 itemCard;   // 50
    BottomBar*                bottomBar;  // 58
    BSTArray<TESBoundObject*> unk60;      // 60; the objects whose items are out of date; the element type is a guess
};
static_assert(offsetof(InventoryMenu, itemList) == 0x48, "InventoryMenu::itemList offset");
static_assert(offsetof(InventoryMenu, unk60) == 0x60, "InventoryMenu::unk60 offset");
