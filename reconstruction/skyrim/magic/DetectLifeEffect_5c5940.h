// Source exposure: mixed (the pinned image listing and its run-time type information; through ValueModifierEffect_5e6dd0.h, community declarations and CrashLogger PDB names; through EffectAllocation.h, community declarations and sibling symbol-file names; through ActiveEffectFactory_5d0880.h, names from a sibling reconstruction).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DetectLifeEffect: EXE_RTTI
// DetectLifeEffect::Create, DetectLifeEffect::operator new, a_size, a_target, a_spell, a_effect, a_delta, context, a_args: GUESS(low)
// CheckTargetArgs: from ActiveEffectFactory_5d0880.h, labelled there
// DetectLifeEffect::CheckTarget: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>

#include "ActiveEffectFactory_5d0880.h"
#include "EffectAllocation.h"
#include "ValueModifierEffect_5e6dd0.h"

// The overrides are the entries of its virtual table that differ from the one of ActiveEffect; their names are labelled at its declaration.
// Community headers also list overrides at 10 and 11; in this build those two entries are the ones of ActiveEffect, so they are left out.
class DetectLifeEffect : public ActiveEffect
{
public:
    DetectLifeEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ActiveEffect(a_target, a_spell, a_effect) {}

    void Update(float a_delta) override;  // 04
    ~DetectLifeEffect() override;  // 13
    bool CheckCustomSkillUseConditions() const override;  // 17

    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }

    static ActiveEffect* Create(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c5940
    static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& a_args);  // compared: 0x5c5900
};
static_assert(sizeof(DetectLifeEffect) == 0x90, "the size Create asks for");
