// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing and community declarations
// Adapted bodies: none; the shared headers name theirs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::CraftingSubMenu::bottomBarInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CraftingSubMenus::CraftingSubMenu::UpdateCraftingInfo, ActorValueList::GetActorValueName: CRASHLOGGER_PDB(59818@2026.10.24)
// a_actorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueList, PlayerSkills: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerSkills::GetSkillData, a_level, a_xp, a_levelThreshold, a_legendaryLevel: GUESS(low); as the merged unit unmapped/support/PlayerSkills_78dc10.h
// g_string19739e0, kPercent, a_skill, level, xp, levelThreshold, args, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_180a90.h"
#include "../../bsscaleform/GFxValue_922000.h"

class ActorValueList
{
public:
    static const char* GetActorValueName(ActorValue a_actorValue);  // callee at 0x442fd0
};

class PlayerSkills
{
public:
    void GetSkillData(ActorValue a_actorValue, float& a_level, float& a_xp, float& a_levelThreshold, std::uint32_t* a_legendaryLevel) const;  // callee at 0x78dc10
};

extern const char       g_string19739e0[];  // rva: 0x19739e0

// Turns a share into a percentage.
constexpr float kPercent = 100.0f;

namespace CraftingSubMenus
{
    // Partial view: the bases and the other members are left out.
    class CraftingSubMenu
    {
    public:
        void UpdateCraftingInfo(ActorValue a_skill);  // compared: 0x922000

        std::uint8_t unk00[0x98];    // 00
        GFxValue     bottomBarInfo;  // 98
    };
    static_assert(offsetof(CraftingSubMenu, bottomBarInfo) == 0x98, "bottom bar offset");
}
