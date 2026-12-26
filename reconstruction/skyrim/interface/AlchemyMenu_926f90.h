// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the entry layout is a declaration from CommonLibSSE-NG; Function926f90 follows skyrim/interface/SmithingMenu_9270f0.cpp of pull request 4603 at b1d25081d4 (same contributor, MIT); names as labelled below
// Adapted bodies: SmithingMenu::Function9270f0, from skyrim/interface/SmithingMenu_9270f0.cpp of pull request 4603 at b1d25081d4 (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::AlchemyMenu: EXE_RTTI STANDIN; its own members are left out; that both functions belong to it is a guess from the type of the list
// MenuIngredientEntry, ingredient, effect1FilterID, effect2FilterID, effect3FilterID, effect4FilterID, isSelected, isNotGreyed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header types the last two as small numbers, the image reads them as truth values
// AlchemyMenu::Function918ac0, AlchemyMenu::Function926f90, IsSelected, IsNotGreyed, MenuIngredientEntry::unk0E, a_entries, a_flag, a_object, a_entry: GUESS(low)
// g_string1842800, g_string196f660, g_string196f668: GUESS(low)
// CraftingSubMenu, BSTArrayWithAccess, InventoryEntryData, GFxValue: from skyrim/interface/CraftingSubMenu_9187f0.h and skyrim/interface/GFxValue_9187f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CraftingSubMenu_9187f0.h"

extern const char g_string1842800[];  // external: 0x1842800
extern const char g_string196f660[];  // external: 0x196f660
extern const char g_string196f668[];  // external: 0x196f668

namespace CraftingSubMenus
{
    // The menu of the alchemy table; its own members are left out.
    class AlchemyMenu : public CraftingSubMenu
    {
    public:
        // One ingredient of the list.
        class MenuIngredientEntry
        {
        public:
            // Presumably whether the player has chosen this ingredient.
            bool IsSelected() const { return isSelected; }
            // Presumably whether the menu shows this ingredient as one that can be chosen.
            bool IsNotGreyed() const { return isNotGreyed; }

            InventoryEntryData* ingredient;       // 00
            std::uint8_t        effect1FilterID;  // 08
            std::uint8_t        effect2FilterID;  // 09
            std::uint8_t        effect3FilterID;  // 0A
            std::uint8_t        effect4FilterID;  // 0B
            bool                isSelected;       // 0C
            bool                isNotGreyed;      // 0D
            std::uint16_t       unk0E;            // 0E
        };
        static_assert(offsetof(MenuIngredientEntry, isSelected) == 0x0C, "MenuIngredientEntry::isSelected offset");
        static_assert(offsetof(MenuIngredientEntry, isNotGreyed) == 0x0D, "MenuIngredientEntry::isNotGreyed offset");
        static_assert(sizeof(MenuIngredientEntry) == 0x10, "MenuIngredientEntry size");

        void Function918ac0(const BSTArrayWithAccess<MenuIngredientEntry>& a_entries, bool a_flag);  // compared: 0x918ac0

        static void Function926f90(GFxValue& a_object, const MenuIngredientEntry& a_entry, const AlchemyMenu*);  // compared: 0x926f90
    };
}
