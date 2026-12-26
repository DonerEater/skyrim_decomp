// Source exposure: mixed (the pinned image listing; sibling sources; community declarations).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_0_f4.cpp:731
// 0x5bd8f0 ActiveEffect::DoStandardCustomSkillUsage
// Adapted bodies: ActiveEffect::DoStandardCustomSkillUsage, from the cited sibling body.
#include "ActiveEffect_5bd8f0.h"

// Asks the spell which skill it trains and by how much, scales that by the time a held spell was cast and by the effect's own
// factor, hands it to the caster and notes that it is done.
void ActiveEffect::DoStandardCustomSkillUsage(float a_secondsElapsed)
{
    if (spell && CheckSkillUseConditions()) {
        MagicItem::SkillUsageData usage;
        usage.effect = effect;
        usage.skill = ActorValue::kNone;
        usage.magnitude = 0.0f;
        usage.custom = false;
        if (spell->GetSkillUsageData(usage) && usage.custom) {
            if (spell->GetCastingType() == MagicSystem::CastingType::kConcentration) {
                usage.magnitude *= a_secondsElapsed;
            }
            usage.magnitude *= GetCustomSkillUseMagnitudeMultiplier(a_secondsElapsed);
            CasterPointer casterRef(GetCasterHandle());
            if (casterRef) {
                casterRef->UseSkill(usage.skill, usage.magnitude, spell, 0);
            }
            flags |= 1u << kSkillUsedBit;
        }
    }
}
