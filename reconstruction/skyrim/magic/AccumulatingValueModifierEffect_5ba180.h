// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names and sibling source f3_decomp through the included bscore/AutoMemContext.h; the pinned image listing and its run-time type information).
// Code origin: the constructor adapted from the merged unit skyrim/magic/ValueModifierEffect_5ba0c0 (0x5ba0c0); the creation step original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AccumulatingValueModifierEffect: EXE_RTTI; the class whose virtual table the new object gets
// ActiveEffect, ValueModifierEffect, MagicTarget, MagicItem, EffectSetting, Function4220b0: from skyrim/magic/ValueModifierEffect_5ba0c0.h; MemoryManager: from bscore/MemoryManager.h; AutoMemContext: from bscore/AutoMemContext.h; all labelled there
// EffectItem, EffectItem::GetMagnitude: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0x1488a0, declared as in the merged unit 0x5ba0c0; EffectItem is declared again because the merged headers do not have the callee on it; skyrim_shared/magic/Effect_1488a0.h has it on Effect
// CreateAccumulatingValueModifierEffect, kEffectMemoryContext, operator new, a_size, a_target, a_spell, a_item, context, scale, skill, setting: GUESS(low)
// Adapted bodies: AccumulatingValueModifierEffect::AccumulatingValueModifierEffect from the merged skyrim/magic/ValueModifierEffect_5ba0c0.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "ValueModifierEffect_5ba0c0.h"

// One effect of a magic item. The merged header only names it.
class EffectItem
{
public:
    float GetMagnitude() const;  // callee at 0x1488a0
};

// The program's own operator new takes its memory from the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Runs the base constructor, clears the accumulated magnitude and hold timer, takes the maximum magnitude from the
// effect item, then sets the magnitude from the actor value, that maximum and a scale the target returns for the
// effect's skill (0 when there is no target or the skill is outside 6..0x17). The merged unit 0x5ba0c0 is the separate copy.
inline AccumulatingValueModifierEffect::AccumulatingValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, EffectItem* a_item)
    : ValueModifierEffect(a_target, a_spell, a_item)
{
    accumulatedMagnitude = 0.0f;
    holdTimer = 0.0f;
    maximumMagnitude = a_item->GetMagnitude();
    float scale;
    if (a_target) {
        const std::int32_t skill = GetBaseObject()->associatedSkill;
        if (skill >= 6 && skill <= 0x17) {
            const EffectSetting* setting = GetBaseObject();
            scale = a_target->unkB8.Function1(setting->associatedSkill);
        } else {
            scale = 0.0f;
        }
    } else {
        scale = 0.0f;
    }
    magnitude = Function4220b0(actorValue, maximumMagnitude, scale);
}

// The allocation context that effects are created in.
constexpr std::uint32_t kEffectMemoryContext = 0x5F;

// Creates an accumulating value modifier effect for one effect item of a spell on a target.
AccumulatingValueModifierEffect* CreateAccumulatingValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, EffectItem* a_item);  // compared: 0x5ba180
