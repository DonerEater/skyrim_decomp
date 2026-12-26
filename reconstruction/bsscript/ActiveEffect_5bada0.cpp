// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; a sibling body named in ActiveEffect_5bada0.h, found by the origin check after drafting; the pinned image listing; through Effect_153790.h, community declarations; through SpellItem_155380.h, community declarations and an anonymous Fallout 4 sibling)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5bada0 ActiveEffect::SetEffectiveness
// CI hash: 0x5bada0 ?SetEffectiveness@ActiveEffect@@QEAAXM_N@Z
// Adapted bodies: none
#include "ActiveEffect_5bada0.h"

#include <cmath>

namespace
{
const MagicSystem::SpellType kAbility = static_cast<MagicSystem::SpellType>(4);
const MagicSystem::SpellType kDisease = static_cast<MagicSystem::SpellType>(1);
const MagicSystem::SpellType kEnchantment = static_cast<MagicSystem::SpellType>(6);
const MagicSystem::SpellType kIngredient = static_cast<MagicSystem::SpellType>(8);
const MagicSystem::SpellType kAddiction = static_cast<MagicSystem::SpellType>(10);
const MagicSystem::CastingType kConstantEffect = static_cast<MagicSystem::CastingType>(0);

const std::uint32_t kNoDurationNoMagnitude = 0x600;
const std::uint32_t kNoMagnitudeBit = 10;
const std::uint32_t kPowerAffectsMagnitudeBit = 21;
const std::uint32_t kPowerAffectsDurationBit = 22;
const std::uint32_t kDualBit = 12;
}

// Scales the magnitude, the duration or both, unless the kind of spell or effect rules it out.
void ActiveEffect::SetEffectiveness(float a_effectiveness, bool a_checkEffect)
{
    if (!spell) {
        return;
    }
    const MagicSystem::SpellType type = spell->GetSpellType();
    if (type == kDisease || type == kAbility || type == kIngredient || type == kAddiction) {
        return;
    }
    if (type == kEnchantment && spell->GetCastingType() == kConstantEffect) {
        return;
    }
    if (a_checkEffect && !effect->Function1489c0()) {
        return;
    }
    const std::uint32_t baseFlags = effect->baseEffect->effectFlags;
    if ((baseFlags & kNoDurationNoMagnitude) == kNoDurationNoMagnitude) {
        return;
    }
    if (a_effectiveness == 1.0f || a_effectiveness < 0.0f) {
        return;
    }
    // Some effects change how long they last; only a few of those change their strength as well.
    if (TestBit(baseFlags, kNoMagnitudeBit) || (TestBit(flags, kDualBit) && TestBit(baseFlags, kPowerAffectsDurationBit))) {
        duration *= a_effectiveness;
        if (!TestBit(flags, kDualBit) || !TestBit(effect->baseEffect->effectFlags, kPowerAffectsMagnitudeBit)) {
            return;
        }
    }
    const float strength = magnitude;
    float sign = 1.0f;
    if (strength < 0.0f) {
        sign = -1.0f;
    }
    float scaled = std::fabs(strength) * a_effectiveness;
    if (scaled < 1.0f) {
        scaled = 1.0f;
    }
    magnitude = scaled * sign;
}
