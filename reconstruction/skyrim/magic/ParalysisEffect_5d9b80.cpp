// Source exposure: mixed (the pinned image listing and its run-time type information; through ValueModifierEffect_5e6dd0.h, community declarations and CrashLogger PDB names; through EffectAllocation.h, community declarations and sibling symbol-file names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5d9b80 ParalysisEffect::Create
// CI hash: 0x5d9b80 ?Create@ParalysisEffect@@SAPEAVActiveEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: none
#include "ParalysisEffect_5d9b80.h"

#include "../../bscore/AutoMemContext.h"

// Memory context 0x5F is set while the effect is made.
ActiveEffect* ParalysisEffect::Create(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    AutoMemContext context(0x5F);
    return new ParalysisEffect(a_target, a_spell, a_effect);
}
