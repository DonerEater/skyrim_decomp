// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FinishActiveEffectVisitor: EXE_RTTI
// finishing, found: GUESS(low)
#pragma once

#include "skyrim/magic/AccumulatingValueModifierEffect_5ba3f0.h"

// Probably looks for another effect that keeps the value of the effect that is ending: a guess from the use of `found`,
// the function that looks at each effect is not reconstructed yet.
class FinishActiveEffectVisitor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    explicit FinishActiveEffectVisitor(ActiveEffect* a_effect) : finishing(a_effect), found(false) {}

    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

    ActiveEffect* finishing;  // 08
    bool found;               // 10
};
