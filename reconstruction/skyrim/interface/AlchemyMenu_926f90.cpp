// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the entry layout is a declaration from CommonLibSSE-NG; Function926f90 follows skyrim/interface/SmithingMenu_9270f0.cpp of pull request 4603 at b1d25081d4 (same contributor, MIT); names as labelled in the header
// Adapted bodies: SmithingMenu::Function9270f0, from skyrim/interface/SmithingMenu_9270f0.cpp of pull request 4603 at b1d25081d4 (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x926f90 CraftingSubMenus::AlchemyMenu::Function926f90
// CI hash: 0x926f90 ?Function926f90@AlchemyMenu@CraftingSubMenus@@SAXAEAVGFxValue@@AEBVMenuIngredientEntry@12@PEBV12@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// InventoryEntryData::GetCountDelta228e80: from skyrim_shared/actors/PlayerCharacter_778d80.h, labelled there
#include "AlchemyMenu_926f90.h"

#include "../../skyrim_shared/actors/PlayerCharacter_778d80.h"

// Sets three members of the script object: whether the ingredient is selected, as a number, its count, and whether it is
// not greyed out.
void CraftingSubMenus::AlchemyMenu::Function926f90(GFxValue& a_object, const MenuIngredientEntry& a_entry, const AlchemyMenu*)
{
    a_object.SetMember(g_string196f668, GFxValue(static_cast<double>(a_entry.IsSelected() ? 1 : 0)));
    a_object.SetMember(g_string196f660, GFxValue(static_cast<double>(a_entry.ingredient->GetCountDelta228e80())));
    a_object.SetMember(g_string1842800, GFxValue(a_entry.IsNotGreyed()));
}
