// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; both bodies follow AlchemyMenu::Function917de0 of skyrim/interface/CraftingSubMenu_917de0.cpp; names as labelled in the header
// Adapted bodies: SmithingMenu::Function917ba0 and ConstructibleObjectMenu::Function9180d0 follow AlchemyMenu::Function917de0 of skyrim/interface/CraftingSubMenu_917de0.cpp (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// place, entry, object: GUESS(low)
// 0x917ba0 CraftingSubMenus::SmithingMenu::Function917ba0
// 0x9180d0 CraftingSubMenus::ConstructibleObjectMenu::Function9180d0
// CI hash: 0x917ba0 ?Function917ba0@SmithingMenu@CraftingSubMenus@@QEAAXAEAV?$BSTArrayWithPositions@USmithingItemEntry@SmithingMenu@CraftingSubMenus@@@@@Z
// CI hash: 0x9180d0 ?Function9180d0@ConstructibleObjectMenu@CraftingSubMenus@@QEAAXAEAV?$BSTArrayWithPositions@UItemEntry@ConstructibleObjectMenu@CraftingSubMenus@@@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "SmithingMenu_917ba0.h"

// When the script list is an object, empties its array of entries and appends one object with three members for every
// item: its name, its count and the filter flag, which is the same for all.
void CraftingSubMenus::SmithingMenu::Function917ba0(BSTArrayWithPositions<SmithingItemEntry>& a_entries)
{
    if (itemList.IsObject()) {
        itemList.GetMember(g_string196f628, &entryList);
        entryList.SetArraySize(0);
        for (auto place = a_entries.Begin(); place != a_entries.End(); ++place) {
            const SmithingItemEntry& entry = *place;
            GFxValue object;
            view->CreateObject(&object);
            object.SetMember(g_string18eecd4, GFxValue(entry.item->GetDisplayName()));
            object.SetMember(g_string196f660, GFxValue(static_cast<double>(entry.item->GetCountDelta228e80())));
            object.SetMember(g_string196f618, GFxValue(1.0));
            entryList.PushBack(object);
        }
    }
}

// The same for recipes: the name of the created item, the count of the recipe and the filter flag of the entry.
void CraftingSubMenus::ConstructibleObjectMenu::Function9180d0(BSTArrayWithPositions<ItemEntry>& a_entries)
{
    if (itemList.IsObject()) {
        itemList.GetMember(g_string196f628, &entryList);
        entryList.SetArraySize(0);
        for (auto place = a_entries.Begin(); place != a_entries.End(); ++place) {
            const ItemEntry& entry = *place;
            GFxValue object;
            view->CreateObject(&object);
            object.SetMember(g_string18eecd4, GFxValue(entry.constructibleObject->GetCreatedItem()->GetFullName()));
            object.SetMember(g_string196f660, GFxValue(static_cast<double>(entry.constructibleObject->GetNumConstructed())));
            object.SetMember(g_string196f618, GFxValue(static_cast<double>(entry.GetFilterFlag())));
            entryList.PushBack(object);
        }
    }
}
