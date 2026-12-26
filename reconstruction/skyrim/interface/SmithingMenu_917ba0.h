// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; both bodies follow AlchemyMenu::Function917de0 of skyrim/interface/CraftingSubMenu_917de0.cpp; names as labelled below
// Adapted bodies: SmithingMenu::Function917ba0 and ConstructibleObjectMenu::Function9180d0 follow AlchemyMenu::Function917de0 of skyrim/interface/CraftingSubMenu_917de0.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::SmithingMenu, CraftingSubMenus::ConstructibleObjectMenu: EXE_RTTI STANDIN; only the compared functions and the entry types are declared; declared again because the merged headers of the two menus derive them from another sub menu, without its script values; the owners are guesses from the entry types
// SmithingItemEntry, ItemEntry, ConstructibleObjectData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are named
// BGSConstructibleObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers that name both members bring a form class that clashes with the one of the included sub menu header
// SmithingItemEntry::item, SmithingItemEntry::unk08, ItemEntry::constructibleObject, ItemEntry::filterFlag, createdItem, numConstructed, BGSConstructibleObject::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header types item as a form, the image uses an inventory entry
// SmithingMenu::Function917ba0, ConstructibleObjectMenu::Function9180d0, GetCreatedItem, GetNumConstructed, GetFilterFlag, SmithingItemEntry::unk10, ItemEntry::unk0C, BGSConstructibleObject::unk00, BGSConstructibleObject::unk48, a_entries: GUESS(low)
// CraftingSubMenu, BSTArrayWithPositions, InventoryEntryData, TESForm, GFxValue: from skyrim/interface/CraftingSubMenu_917de0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CraftingSubMenu_917de0.h"

// A recipe; its base class is left out, and only the created item and the count are named.
class BGSConstructibleObject
{
public:
    // The plain values of a recipe.
    struct ConstructibleObjectData
    {
        std::uint16_t numConstructed;  // 0
    };

    // The item that the recipe makes.
    TESForm* GetCreatedItem() const { return createdItem; }
    // How many of them it makes.
    std::uint16_t GetNumConstructed() const { return data.numConstructed; }

    std::uint8_t            unk00[0x40];  // 00
    TESForm*                createdItem;  // 40
    void*                   unk48;        // 48
    ConstructibleObjectData data;         // 50
};
static_assert(offsetof(BGSConstructibleObject, createdItem) == 0x40, "BGSConstructibleObject::createdItem offset");
static_assert(offsetof(BGSConstructibleObject, data) == 0x50, "BGSConstructibleObject::data offset");
static_assert(sizeof(BGSConstructibleObject) == 0x58, "BGSConstructibleObject size");

namespace CraftingSubMenus
{
    // The menu of the grindstone and the workbench.
    class SmithingMenu : public CraftingSubMenu
    {
    public:
        // One item that can be improved.
        struct SmithingItemEntry
        {
            InventoryEntryData* item;         // 00
            std::int64_t        unk08;        // 08
            std::uint8_t        unk10[0x20];  // 10
        };
        static_assert(sizeof(SmithingItemEntry) == 0x30, "SmithingItemEntry size");

        // Fills the script list of the menu with the given items.
        void Function917ba0(BSTArrayWithPositions<SmithingItemEntry>& a_entries);  // compared: 0x917ba0
    };

    // The menu of the forge and the other stations that make items.
    class ConstructibleObjectMenu : public CraftingSubMenu
    {
    public:
        // One recipe of the list.
        struct ItemEntry
        {
            // The filter that the recipe falls under.
            std::uint32_t GetFilterFlag() const { return filterFlag; }

            BGSConstructibleObject* constructibleObject;  // 00
            std::uint32_t           filterFlag;           // 08
            std::uint32_t           unk0C;                // 0C
        };
        static_assert(offsetof(ItemEntry, filterFlag) == 0x08, "ItemEntry::filterFlag offset");
        static_assert(sizeof(ItemEntry) == 0x10, "ItemEntry size");

        // Fills the script list of the menu with the given recipes.
        void Function9180d0(BSTArrayWithPositions<ItemEntry>& a_entries);  // compared: 0x9180d0
    };
}
