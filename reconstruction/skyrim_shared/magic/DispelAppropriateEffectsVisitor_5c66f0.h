// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts through MagicItem_151780.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DispelAppropriateEffectsVisitor: EXE_RTTI; declared in an unnamed namespace there
// DispelAppropriateEffectsVisitor::Accept: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base in MagicTarget.h has the same name from CrashLogger
// dispelEffect, caster, a_effect, g_magicDispelMagnitudeMult20ab468, cost, magnitudeMult: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/MagicItem_151780.h"
#include "MagicTarget.h"

// Ends the spells on a target that a dispel effect is strong enough for.
struct DispelAppropriateEffectsVisitor : public MagicTarget::ForEachActiveEffectVisitor
{
    std::uint32_t Accept(TargetEffect* a_effect) override;  // compared: 0x5c66f0; 01

    TargetEffect* dispelEffect;  // 08
    MagicCostActor* caster;      // 10
};
static_assert(sizeof(DispelAppropriateEffectsVisitor) == 0x18, "DispelAppropriateEffectsVisitor size");

extern float g_magicDispelMagnitudeMult20ab468;  // 0x20ab468; the value of the game setting fMagicDispelMagnitudeMult
