// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; the array positions follow skyrim_shared/forms/BGSListForm_3202f0.h; names as labelled in the header
// Adapted bodies: BSTArrayIterator, BSTArrayWithPositions::Begin and BSTArrayWithPositions::End, from the merged unit skyrim_shared/forms/BGSListForm_3202f0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// place, entry, object, required, index, labels, item, soulGem, count, kRequiredIngredients: GUESS(low)
// 0x917de0 CraftingSubMenus::AlchemyMenu::Function917de0
// 0x91e7c0 CraftingSubMenus::CraftingSubMenu::Function91e7c0
// 0x927e40 CraftingSubMenus::AlchemyMenu::Function927e40
// 0x9280e0 CraftingSubMenus::EnchantConstructMenu::Function9280e0
// CI hash: 0x917de0 ?Function917de0@AlchemyMenu@CraftingSubMenus@@QEAAXAEAV?$BSTArrayWithPositions@VMenuIngredientEntry@AlchemyMenu@CraftingSubMenus@@@@@Z
// CI hash: 0x91e7c0 ?Function91e7c0@CraftingSubMenu@CraftingSubMenus@@QEAAXAEAVGFxValue@@PEBDII@Z
// CI hash: 0x927e40 ?Function927e40@AlchemyMenu@CraftingSubMenus@@QEAAXXZ
// CI hash: 0x9280e0 ?Function9280e0@EnchantConstructMenu@CraftingSubMenus@@QEAAXXZ
#include "CraftingSubMenu_917de0.h"

// When the script list is an object, empties its array of entries and appends one object with five members for every
// ingredient: its name, its count, whether it is enabled, its filter flags and whether it is selected.
void CraftingSubMenus::AlchemyMenu::Function917de0(BSTArrayWithPositions<MenuIngredientEntry>& a_entries)
{
    if (itemList.IsObject()) {
        itemList.GetMember(g_string196f628, &entryList);
        entryList.SetArraySize(0);
        for (auto place = a_entries.Begin(); place != a_entries.End(); ++place) {
            const MenuIngredientEntry& entry = *place;
            GFxValue object;
            view->CreateObject(&object);
            object.SetMember(g_string18eecd4, GFxValue(entry.GetName()));
            object.SetMember(g_string196f660, GFxValue(static_cast<double>(entry.ingredient->GetCountDelta228e80())));
            object.SetMember(g_string1842800, GFxValue(entry.isNotGreyed));
            object.SetMember(g_string196f618, GFxValue(static_cast<double>(entry.GetFilterFlags())));
            object.SetMember(g_string196f668, GFxValue(static_cast<double>(entry.IsSelected() ? 1 : 0)));
            entryList.PushBack(object);
        }
    }
}

// Lists three required ingredients: the chosen ones by name, the missing ones by the text of a game setting.
void CraftingSubMenus::AlchemyMenu::Function927e40()
{
    constexpr std::uint32_t kRequiredIngredients = 3;
    GFxValue required;
    view->CreateArray(&required);
    const Setting* const labels[kRequiredIngredients] = { &g_setting20b0128, &g_setting20b0128, &g_setting20b0140 };
    for (std::uint32_t index = 0; index < kRequiredIngredients; ++index) {
        const MenuIngredientEntry* entry;
        if (index < selectedIndexes.size) {
            entry = &ingredientEntries[selectedIndexes[index]];
        } else {
            entry = nullptr;
        }
        Function91e7c0(required, entry ? entry->GetName() : labels[index]->data.s, 1, entry != nullptr);
    }
    Function927d50(g_setting20af060.data.s, required, false);
}

// Lists the item, every enchantment that is allowed and the soul gem: a chosen one by name, a missing one by the text
// of a game setting.
void CraftingSubMenus::EnchantConstructMenu::Function9280e0()
{
    GFxValue required;
    view->CreateArray(&required);
    ItemChangeEntry* const item = selected.item.get();
    Function91e7c0(required, item ? item->GetName() : g_setting20afee8.data.s, 1, item != nullptr);
    const std::uint32_t count = selected.effects.size;
    for (std::uint32_t index = 0; index < selected.numEnchantmentsAllowed; ++index) {
        EnchantmentEntry* entry;
        if (index < count) {
            entry = selected.effects[index].get();
        } else {
            entry = nullptr;
        }
        Function91e7c0(required, entry ? entry->GetName() : g_setting20aff00.data.s, 1, entry != nullptr);
    }
    ItemChangeEntry* const soulGem = selected.soulGem.get();
    Function91e7c0(required, soulGem ? soulGem->GetName() : g_setting20aff18.data.s, 1, soulGem != nullptr);
    Function927d50(g_setting20af060.data.s, required, false);
}
