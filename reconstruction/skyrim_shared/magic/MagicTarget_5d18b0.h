// Source exposure: mixed (pinned-image observations; community declarations; CrashLogger PDB names; permitted sibling algorithm lead).
// Code origin: original; declarations from labelled naming sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DamageVisitor, Accept, found: STANDIN GUESS(low)
// MagicTarget, EffectVisitor, VisitEffects: declared and labelled in MagicTarget_5d1400.h
#pragma once
#include "MagicTarget_5d1400.h"

// Looks for an effect that does damage.
class DamageVisitor : public EffectVisitor
{
public:
    std::uint32_t Accept(ActiveEffect* effect) override;
    bool found = false;
};
