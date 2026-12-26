// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim/magic/ActorMagicCaster.h, labelled there; skyrim_shared/actors/Actor_68fb00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5ca500 MagicCaster_5ca500::CastSpellImmediate
// CI hash: 0x5ca500 ?CastSpellImmediate@MagicCaster_5ca500@@UEAAXPEAVMagicItem@@_NPEAUReference_5ca500@@M1M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_3_o2.cpp:722
// Adapted bodies: MagicCaster_5ca500::CastSpellImmediate, from src/f4staging/f4blk_140c60000_3_o2.cpp (0x140c63390) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MagicCaster_5ca500.h"

// Keeps the handle of the target, if one is given, and sets the spell. With a spell it resets the cast values; without one it sets the flags
// and the casting timer to zero and the power multiplier to 1. Then sets the state to zero, prepares the spell, runs Function5caca0 with the
// magnitude override set and sets the override back to zero.
void MagicCaster_5ca500::CastSpellImmediate(MagicItem* a_spell, bool a_loadCast, Reference_5ca500* a_desiredTarget, float a_effectivenessMult,
                                            bool a_adjustOnlyHostile, float a_magnitudeOverride)
{
    if (a_desiredTarget) {
        desiredTarget = a_desiredTarget->GetHandle();
    }
    pCurrentSpell = a_spell;
    if (a_spell) {
        ResetCastValues();
    } else {
        uiFlags40 = 0;
        fCastingTimer = 0.0f;
        fPowerMult = 1.0f;
    }
    uiState = 0;
    PrepareSpell(a_spell);
    fMagnitudeOverride = a_magnitudeOverride;
    FindTargets(a_effectivenessMult, a_loadCast, a_adjustOnlyHostile);
    fMagnitudeOverride = 0.0f;
}
