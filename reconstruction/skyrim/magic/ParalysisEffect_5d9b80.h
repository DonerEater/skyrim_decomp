// Source exposure: mixed (the pinned image listing and its run-time type information; through ValueModifierEffect_5e6dd0.h, community declarations and CrashLogger PDB names; through EffectAllocation.h, community declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ParalysisEffect: EXE_RTTI
// ParalysisEffect::Create, ParalysisEffect::operator new, a_size, a_target, a_spell, a_effect, a_delta, context: GUESS(low)
#pragma once

#include <cstddef>

#include "EffectAllocation.h"
#include "ValueModifierEffect_5e6dd0.h"

// ParalysisEffect_5d9d90.h has a view of this class with its test function only.
// The overrides are the entries of its virtual table that differ from the one of ValueModifierEffect; their names are labelled at its declaration.
class ParalysisEffect : public ValueModifierEffect
{
public:
    ParalysisEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ValueModifierEffect(a_target, a_spell, a_effect) {}

    void Update(float a_delta) override;  // 04
    ~ParalysisEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15

    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }

    static ActiveEffect* Create(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5d9b80
};
static_assert(sizeof(ParalysisEffect) == 0x98, "the size Create asks for");
