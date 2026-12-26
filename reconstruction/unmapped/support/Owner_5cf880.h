// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim_shared/magic/Unlock148900.h and skyrim/magic/MagicCaster.h, labelled there; bscore/BSPointerHandleManagerInterface.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Owner_5cf880::Owner_5cf880: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// scale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// rCaster, pTarget, pEffectItem, pDominantEffect, pSpell, pSource, pActorCaster, fEffectivenessMult, rLocation, fAreaSq, pProjectile, uiTargetCount, bLoadCast, bAdjustOnlyHostileEffectiveness, bTargetLocationEffectAppliedToCaster, bSkipAreaCheck, arCaster, apTarget, abLoadCast, apEffectItem, apDominantEffect, apSpell, apSource, afEffectivenessMult, abAdjustOnlyHostileEffectiveness, abTargetLocationEffectAppliedToCaster, arExplosionLocation, abSkipAreaCheck, apProjectile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// area, side: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// MagicCaster, MagicCaster::GetCasterAsActor, MagicItem: from skyrim/magic/MagicCaster.h, labelled there
// Owner_5cf880: STANDIN GUESS(low); momusdigital/f4_decomp declares no such name in this class
// g_valueScale20aac88: GUESS(low); name chosen here
// Actor: from bscore/BSPointerHandleManagerInterface.h, labelled there
// MagicTarget, Projectile, TESBoundObject, NiPoint3: GUESS(low); only declared here, as classes the signature names
// Unlock148900, Unlock148900::GetArea: from skyrim_shared/magic/Unlock148900.h, labelled there
// unk3C, unk4C: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/magic/MagicCaster.h"
#include "../../skyrim_shared/magic/Unlock148900.h"

class MagicTarget;
class Projectile;
class TESBoundObject;
class NiPoint3;

// What the code uses of the object built here: the values it keeps for one effect.
struct Owner_5cf880
{
    // Keeps the arguments, clears the target count, sets fAreaSq to the square of the product of the effect's area and a global scale and asks the caster for its actor.
    Owner_5cf880(MagicCaster* arCaster, MagicTarget* apTarget, bool abLoadCast, Unlock148900* apEffectItem, Unlock148900* apDominantEffect, MagicItem* apSpell, TESBoundObject* apSource, float afEffectivenessMult, bool abAdjustOnlyHostileEffectiveness, bool abTargetLocationEffectAppliedToCaster, const NiPoint3* arExplosionLocation, bool abSkipAreaCheck, Projectile* apProjectile);

    MagicCaster*         rCaster;                              // 00
    MagicTarget*         pTarget;                              // 08
    Unlock148900*        pEffectItem;                          // 10
    Unlock148900*        pDominantEffect;                      // 18
    MagicItem*           pSpell;                               // 20
    TESBoundObject*      pSource;                             // 28
    Actor*               pActorCaster;                         // 30
    float                fEffectivenessMult;                   // 38
    std::uint32_t        unk3C;                               // 3C
    const NiPoint3*      rLocation;                           // 40
    float                fAreaSq;                              // 48
    std::uint32_t        unk4C;                               // 4C
    Projectile*          pProjectile;                          // 50
    std::uint32_t        uiTargetCount;                       // 58
    bool                 bLoadCast;                            // 5C
    bool                 bAdjustOnlyHostileEffectiveness;      // 5D
    bool                 bTargetLocationEffectAppliedToCaster; // 5E
    bool                 bSkipAreaCheck;                       // 5F
};

static_assert(offsetof(Owner_5cf880, fAreaSq) == 0x48, "Owner_5cf880::fAreaSq offset");

// guess: the factor applied to an effect's area before squaring it.
extern float g_valueScale20aac88;  // not yet defined in this repository
