// Source exposure: mixed (the pinned image listing; run-time type information of the image; declarations of bscore/AutoMemContext.h and skyrim/magic/ValueModifierEffect_5e6dd0.h, labelled there; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5e5380 Function5e5380
// CI hash: 0x5e5380 ?Function5e5380@@YAPEAVValueModifierEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Labels: ValueModifierEffect_5e5380.h.
// Adapted bodies: none.
#include "ValueModifierEffect_5e5380.h"

// Makes the active effect that belongs to the archetype of the effect's setting; none for the other archetypes.
ValueModifierEffect* Function5e5380(MagicTarget* a_target, MagicItem* a_item, Effect* a_effect)
{
    AutoMemContext context(0x5F);
    ValueModifierEffect* result = nullptr;
    if (a_effect) {
        switch (reinterpret_cast<const EffectSettingArchetypeView*>(a_effect->baseEffect)->archetype) {
        case EffectArchetypes::ArchetypeID::kDemoralize:
            result = new DemoralizeEffect(a_target, a_item, a_effect);
            break;
        case EffectArchetypes::ArchetypeID::kTurnUndead:
            result = new TurnUndeadEffect(a_target, a_item, a_effect);
            break;
        case EffectArchetypes::ArchetypeID::kRally:
            result = new RallyEffect(a_target, a_item, a_effect);
            break;
        case EffectArchetypes::ArchetypeID::kCalm:
            result = new CalmEffect(a_target, a_item, a_effect);
            break;
        case EffectArchetypes::ArchetypeID::kFrenzy:
            result = new FrenzyEffect(a_target, a_item, a_effect);
            break;
        case EffectArchetypes::ArchetypeID::kBanish:
            result = new BanishEffect(a_target, a_item, a_effect);
            break;
        }
    }
    return result;
}
