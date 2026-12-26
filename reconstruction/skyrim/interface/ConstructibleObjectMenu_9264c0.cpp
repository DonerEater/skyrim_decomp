// Source exposure: mixed (community declarations; CrashLogger PDB names through GFxValue_9a8880.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inline members of GFxValue that it calls are adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9264c0 CraftingSubMenus::ConstructibleObjectMenu::SetDescription
// CI hash: 0x9264c0 ?SetDescription@ConstructibleObjectMenu@CraftingSubMenus@@QEAAXPEBD@Z
// description: GUESS(low)
// Adapted bodies: GFxValue::GFxValue, GFxValue::GetMember, GFxValue::SetMember and GFxValue::ReleaseManagedValue, which this function calls inline, come through GFxValue_9a8880.h from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp (MIT).
#include "ConstructibleObjectMenu_9264c0.h"

// Shows a_text in the menu's description field.
void CraftingSubMenus::ConstructibleObjectMenu::SetDescription(const char* a_text)
{
    GFxValue description;
    if (craftingMenu.GetMember(g_string1973a30, &description)) {
        description.SetMember(g_string18eecd4, GFxValue(a_text));
    }
}
