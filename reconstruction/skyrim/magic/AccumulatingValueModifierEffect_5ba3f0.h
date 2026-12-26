// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AccumulatingValueModifierEffect, Start, Finish, accumulatedMagnitude, maximumMagnitude, holdTimer, FindMaxMagnitudeVisitor, activeEffect, maxMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// padA4: GUESS(low)
#pragma once

#include "skyrim/magic/ValueModifierEffect_5e71d0.h"

// Finds the largest magnitude among the accumulating ward power effects. The effect it is given is left out; the merged
// unit unmapped/support/FindMaxMagnitudeVisitor_5ba7b0.cpp has the function that looks at each effect.
class FindMaxMagnitudeVisitor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    explicit FindMaxMagnitudeVisitor(ActiveEffect* a_effect) : activeEffect(a_effect), maxMagnitude(-1.0f) {}

    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

    ActiveEffect* activeEffect;  // 08
    float maxMagnitude;          // 10
};
static_assert(sizeof(FindMaxMagnitudeVisitor) == 0x18, "FindMaxMagnitudeVisitor size");

class AccumulatingValueModifierEffect : public ValueModifierEffect
{
public:
    ~AccumulatingValueModifierEffect() override;  // 13
    void Start() override;                        // 14
    void Finish() override;                       // 15

    float accumulatedMagnitude;  // 98
    float maximumMagnitude;      // 9C
    float holdTimer;             // A0
    std::uint32_t padA4;         // A4
};
static_assert(sizeof(AccumulatingValueModifierEffect) == 0xA8, "AccumulatingValueModifierEffect size");
