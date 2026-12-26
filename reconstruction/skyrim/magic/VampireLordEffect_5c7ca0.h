// Source exposure: mixed (the pinned image listing and its run-time type information; through ValueModifierEffect_5e6dd0.h, community declarations and CrashLogger PDB names; through EffectAllocation.h, community declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VampireLordEffect: EXE_RTTI
// VampireLordEffect::Create, VampireLordEffect::operator new, a_size, a_target, a_spell, a_effect, context: GUESS(low)
#pragma once

#include <cstddef>

#include "EffectAllocation.h"
#include "ValueModifierEffect_5e6dd0.h"

// The overrides are the entries of its virtual table that differ from the one of ActiveEffect; their names are labelled at its declaration.
class VampireLordEffect : public ActiveEffect
{
public:
    VampireLordEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ActiveEffect(a_target, a_spell, a_effect) {}

    ~VampireLordEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15

    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }

    static ActiveEffect* Create(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c7ca0
};
static_assert(sizeof(VampireLordEffect) == 0x90, "the size Create asks for");
