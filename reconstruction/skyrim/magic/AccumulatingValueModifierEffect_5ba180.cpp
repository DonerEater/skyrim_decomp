// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names and sibling source f3_decomp through the included bscore/AutoMemContext.h; the pinned image listing and its run-time type information).
// Code origin: the constructor adapted from the merged unit skyrim/magic/ValueModifierEffect_5ba0c0 (0x5ba0c0); the creation step original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ba180 CreateAccumulatingValueModifierEffect
// CI hash: 0x5ba180 ?CreateAccumulatingValueModifierEffect@@YAPEAVAccumulatingValueModifierEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffectItem@@@Z
// Adapted bodies: AccumulatingValueModifierEffect::AccumulatingValueModifierEffect from the merged skyrim/magic/ValueModifierEffect_5ba0c0.cpp
#include "AccumulatingValueModifierEffect_5ba180.h"

// Creates the effect while the thread allocates in the context for effects, then restores the previous context.
AccumulatingValueModifierEffect* CreateAccumulatingValueModifierEffect(MagicTarget* a_target, MagicItem* a_spell, EffectItem* a_item)
{
    AutoMemContext context(kEffectMemoryContext);
    return new AccumulatingValueModifierEffect(a_target, a_spell, a_item);
}
