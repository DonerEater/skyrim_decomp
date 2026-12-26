// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG; the inline GFxValue::SetMember is adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9237e0 CraftingSubMenus::EnchantConstructMenu::EnchantmentEntry::SetData
// CI hash: 0x9237e0 ?SetData@EnchantmentEntry@EnchantConstructMenu@CraftingSubMenus@@UEAAXPEAVGFxValue@@@Z
// Adapted bodies: GFxValue::SetMember, which this function calls inline, comes through GFxValue.h from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp (MIT).
#include "EnchantmentEntry_9237e0.h"

namespace CraftingSubMenus
{
    // Stores the entry's name as a member of the given script object.
    void EnchantConstructMenu::EnchantmentEntry::SetData(GFxValue* a_target)
    {
        a_target->SetMember(kNameMember18eecd4, GFxValue(GetName()));
    }
}
