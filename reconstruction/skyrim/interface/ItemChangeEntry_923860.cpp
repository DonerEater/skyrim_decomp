// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names through GFxValue_9a8880.h; sibling decompilation names through IItemChangeVisitor_974850.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inline members of GFxValue that it calls are adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x923860 CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry::SetData
// CI hash: 0x923860 ?SetData@ItemChangeEntry@EnchantConstructMenu@CraftingSubMenus@@UEAAXPEAVGFxValue@@@Z
// Adapted bodies: GFxValue::GFxValue, GFxValue::SetMember and GFxValue::ReleaseManagedValue, which this function calls inline, come through GFxValue_9a8880.h from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp (MIT).
#include "ItemChangeEntry_923860.h"

// Stores the name and the count of the item as members of the row's script object.
void CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry::SetData(GFxValue* a_target)
{
    a_target->SetMember(g_string18eecd4, GFxValue(GetName()));
    a_target->SetMember(g_string196f660, GFxValue(static_cast<double>(data->GetCountDelta())));
}
