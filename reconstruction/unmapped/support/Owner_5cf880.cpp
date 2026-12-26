// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim_shared/magic/Unlock148900.h and skyrim/magic/MagicCaster.h, labelled there; bscore/BSPointerHandleManagerInterface.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5cf880 Owner_5cf880::Owner_5cf880
// CI hash: 0x5cf880 ??0Owner_5cf880@@QEAA@PEAVMagicCaster@@PEAVMagicTarget@@_NPEAVUnlock148900@@3PEAVMagicItem@@PEAVTESBoundObject@@M22PEBVNiPoint3@@2PEAVProjectile@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_8_o2.cpp:7
// Adapted bodies: Owner_5cf880::Owner_5cf880, from src/f4staging/f4blk_140c60000_8_o2.cpp (0x140c686b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner_5cf880.h"

// Keeps the arguments, clears the target count, sets fAreaSq to the square of the product of the effect's area and a global scale and asks the caster for its actor.
Owner_5cf880::Owner_5cf880(MagicCaster* arCaster, MagicTarget* apTarget, bool abLoadCast, Unlock148900* apEffectItem,
                           Unlock148900* apDominantEffect, MagicItem* apSpell, TESBoundObject* apSource, float afEffectivenessMult,
                           bool abAdjustOnlyHostileEffectiveness, bool abTargetLocationEffectAppliedToCaster, const NiPoint3* arExplosionLocation,
                           bool abSkipAreaCheck, Projectile* apProjectile)
    : rCaster(arCaster), pTarget(apTarget), pEffectItem(apEffectItem), pDominantEffect(apDominantEffect), pSpell(apSpell), pSource(apSource),
      fEffectivenessMult(afEffectivenessMult), rLocation(arExplosionLocation), pProjectile(apProjectile), uiTargetCount(0), bLoadCast(abLoadCast),
      bAdjustOnlyHostileEffectiveness(abAdjustOnlyHostileEffectiveness), bTargetLocationEffectAppliedToCaster(abTargetLocationEffectAppliedToCaster),
      bSkipAreaCheck(abSkipAreaCheck)
{
    float scale = g_valueScale20aac88;
    int area = apEffectItem->GetArea();
    float side = (float)area * scale;
    fAreaSq = side * side;
    pActorCaster = rCaster->GetCasterAsActor();
}
