// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; the sub menu and the list functions follow skyrim/interface/CraftingSubMenu_918c30.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT); the smithing entry follows skyrim/interface/SmithingMenu_9270f0.h of pull request 4603 at b1d25081d4 (same contributor, MIT); names as labelled in the header
// Adapted bodies: ConstructibleObjectMenu::Function918c30, from skyrim/interface/CraftingSubMenu_918c30.cpp of pull request 4687 at bab1302e4c (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9187f0 CraftingSubMenus::SmithingMenu::Function9187f0
// 0x918960 CraftingSubMenus::EnchantConstructMenu::Function918960
// 0x918ac0 CraftingSubMenus::AlchemyMenu::Function918ac0
// CI hash: 0x9187f0 ?Function9187f0@SmithingMenu@CraftingSubMenus@@QEAAXAEBV?$BSTArrayWithAccess@USmithingItemEntry@SmithingMenu@CraftingSubMenus@@@@_N@Z
// CI hash: 0x918960 ?Function918960@EnchantConstructMenu@CraftingSubMenus@@QEAAXAEBV?$BSTArrayWithAccess@V?$BSTSmartPointerWithAccess@VCategoryListEntry@EnchantConstructMenu@CraftingSubMenus@@@@@@_N@Z
// CI hash: 0x918ac0 ?Function918ac0@AlchemyMenu@CraftingSubMenus@@QEAAXAEBV?$BSTArrayWithAccess@VMenuIngredientEntry@AlchemyMenu@CraftingSubMenus@@@@_N@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// index, entry, argument: GUESS(low)
// AlchemyMenu, MenuIngredientEntry: from skyrim/interface/AlchemyMenu_926f90.h, labelled there
#include "CraftingSubMenu_9187f0.h"

#include "AlchemyMenu_926f90.h"

// Describes every improvable item of a_entries to its element of the script array.
// The walk is made only if the script list is an object and its entries are an array, and it ends with the shorter of the
// two lists. Then calls a function of the script object of the menu with a_flag, in any case.
void CraftingSubMenus::SmithingMenu::Function9187f0(const BSTArrayWithAccess<SmithingItemEntry>& a_entries, bool a_flag)
{
    if (itemList.IsObject() && entryList.IsArray()) {
        for (std::uint32_t index = 0; index < entryList.GetArraySize() && index < a_entries.size; ++index) {
            GFxValue entry;
            entryList.GetElement(index, &entry);
            SmithingMenu::Function9270f0(entry, a_entries[index], this);
        }
    }
    GFxValue argument;
    argument = a_flag;
    craftingMenu.Invoke(g_string1973ea8, nullptr, &argument, 1);
}

// Hands every line of a_entries, through Function923670, its element of the script array.
// The walk is made only if the script list is an object and its entries are an array, and it ends with the shorter of the
// two lists. Then calls a function of the script object of the menu with a_flag, in any case.
void CraftingSubMenus::EnchantConstructMenu::Function918960(const BSTArrayWithAccess<BSTSmartPointerWithAccess<CategoryListEntry>>& a_entries, bool a_flag)
{
    if (itemList.IsObject() && entryList.IsArray()) {
        for (std::uint32_t index = 0; index < entryList.GetArraySize() && index < a_entries.size; ++index) {
            GFxValue entry;
            entryList.GetElement(index, &entry);
            a_entries[index]->Function923670(entry);
        }
    }
    GFxValue argument;
    argument = a_flag;
    craftingMenu.Invoke(g_string1973ea8, nullptr, &argument, 1);
}

// Describes every ingredient of a_entries to its element of the script array.
// The walk is made only if the script list is an object and its entries are an array, and it ends with the shorter of the
// two lists. Then calls a function of the script object of the menu with a_flag, in any case.
void CraftingSubMenus::AlchemyMenu::Function918ac0(const BSTArrayWithAccess<MenuIngredientEntry>& a_entries, bool a_flag)
{
    if (itemList.IsObject() && entryList.IsArray()) {
        for (std::uint32_t index = 0; index < entryList.GetArraySize() && index < a_entries.size; ++index) {
            GFxValue entry;
            entryList.GetElement(index, &entry);
            AlchemyMenu::Function926f90(entry, a_entries[index], this);
        }
    }
    GFxValue argument;
    argument = a_flag;
    craftingMenu.Invoke(g_string1973ea8, nullptr, &argument, 1);
}
