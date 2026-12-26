// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the small GFxValue helpers of the header follow CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9270f0 CraftingSubMenus::SmithingMenu::Function9270f0
// CI hash: 0x9270f0 ?Function9270f0@SmithingMenu@CraftingSubMenus@@SAXAEAVGFxValue@@AEBUSmithingItemEntry@12@PEBV12@@Z
// InventoryEntryData::GetDisplayName: from skyrim_shared/actors/PlayerCharacter_778d80.h, labelled there
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: GFxValue::GFxValue (src/RE/G/GFxValue.cpp:476, :485 and :494, MIT), GFxValue::operator= (include/RE/G/GFxValue.h:318, MIT), GFxValue::SetMember, GFxValue::PushBack and GFxValue::ReleaseManagedValue (src/RE/G/GFxValue.cpp:824, :902 and :1008, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "SmithingMenu_9270f0.h"

#include "../../skyrim_shared/actors/PlayerCharacter_778d80.h"

// Sets three members of the script object: the name (that of the menu's own item when the entry is flagged and
// the menu has one, else that of the entry's item), whether the entry is enabled, and its flag as a number.
void CraftingSubMenus::SmithingMenu::Function9270f0(GFxValue& a_object, const SmithingItemEntry& a_entry, const SmithingMenu* a_menu)
{
    if (a_entry.unk2A && a_menu && a_menu->unk160) {
        a_object.SetMember(g_string18eecd4, GFxValue(a_menu->unk160->GetDisplayName()));
    } else {
        a_object.SetMember(g_string18eecd4, GFxValue(a_entry.item->GetDisplayName()));
    }
    a_object.SetMember(g_string1842800, GFxValue(a_entry.unk24 - a_entry.unk20 >= 1.0f && a_entry.unk28 && a_entry.unk29));
    a_object.SetMember(g_string196f668, GFxValue(static_cast<double>(a_entry.unk2A ? 1 : 0)));
}
