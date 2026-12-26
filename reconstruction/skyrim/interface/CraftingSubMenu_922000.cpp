// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x922000 CraftingSubMenus::CraftingSubMenu::UpdateCraftingInfo
// Adapted bodies: none; the shared bsscaleform/GFxValue_922000.h names its own
#include "CraftingSubMenu_922000.h"

// Shows the name, the value and the progress of a crafting skill in the menu.
void CraftingSubMenus::CraftingSubMenu::UpdateCraftingInfo(ActorValue a_skill)
{
    if (bottomBarInfo.IsObject()) {
        float level = 0.0f;
        float xp = 0.0f;
        float levelThreshold = 0.0f;
        g_player3230778->GetSkills()->GetSkillData(a_skill, level, xp, levelThreshold, nullptr);
        GFxValue args[3] = {
            ActorValueList::GetActorValueName(a_skill),
            g_player3230778->GetActorValue(a_skill),
            xp / levelThreshold * kPercent
        };
        bottomBarInfo.Invoke(g_string19739e0, nullptr, args, 3);
    }
}
