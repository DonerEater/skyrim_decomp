// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets, the skill range and the archetype table follow the pinned image listing; the class declarations follow the merged skyrim_shared/magic/SpellItem_155640.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-root-includes.json
// 0x155540 SpellItem::GetSkillUsageData
// CI hash: 0x155540 ?GetSkillUsageData@SpellItem@@UEBA_NAEAUSkillUsageData@@@Z
// Adapted bodies: SpellItem::GetSkillUsageData from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_o2.cpp:1559 (CC0-1.0)
// setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsSkill, a_value, kAddiction, kAnyDelivery, kCustomSkillUsageBit, hasSkillUsage, cost: GUESS(low)
#include "SpellItem_155540.h"

#include "unmapped/support/FreeFunction_151630.h"

// Tells whether an actor value is one of the skills.
inline bool IsSkill(ActorValue a_value)
{
    return static_cast<std::int32_t>(a_value) >= 6 && static_cast<std::int32_t>(a_value) <= 23;
}

// Finds the effect that trains the caster and how much one cast is worth. Powers, lesser powers and voice powers train
// nothing, and neither do addictions. Returns whether the effect's actor value is a skill.
bool SpellItem::GetSkillUsageData(SkillUsageData& a_data) const
{
    constexpr std::int32_t kAddiction = 10;
    constexpr MagicSystem::Delivery kAnyDelivery = static_cast<MagicSystem::Delivery>(5);
    constexpr std::uint32_t kCustomSkillUsageBit = 7;

    bool hasSkillUsage = false;

    const std::int32_t spellType = data.spellType;
    if (((spellType - 2) & 0xFFFFFFF6) != 0 || spellType == kAddiction) {
        if (a_data.effect == nullptr) {
            a_data.effect = GetCostliestEffectItem_151a00(kAnyDelivery, false);
        }
        if (a_data.effect != nullptr) {
            const EffectSetting* setting = a_data.effect->baseEffect;
            float cost = a_data.effect->GetCost_148a60(nullptr);
            if (!IsAutoCalc()) {
                const float costOverride = static_cast<float>(GetData1()->costOverride);
                cost = cost < costOverride ? cost : costOverride;
            }
            a_data.magnitude = cost * setting->skillUsageMult;
            a_data.skill = setting->associatedSkill;
            a_data.custom = (gTypeTable_151630[setting->archetype].flags >> kCustomSkillUsageBit) & 1;
            hasSkillUsage = IsSkill(a_data.skill);
        }
    }
    return hasSkillUsage;
}
