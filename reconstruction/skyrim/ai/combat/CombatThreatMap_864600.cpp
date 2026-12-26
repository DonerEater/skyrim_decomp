// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing; the cited f4_decomp AddThreat has the same start with many more steps; the New Vegas AddThreat, which makes the same tests, was read later for comparison
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a7e90.cpp:457
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:3020
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x864600 CombatThreatMap::AddThreat
// Adapted bodies: none in this file; the small helpers in the header are named there
#include "CombatThreatMap_864600.h"

// Remembers a projectile as a threat, with all the damage it can do and the time until it goes off.
void CombatThreatMap::AddThreat(Projectile* apProjectile)
{
    if ((apProjectile->flags & kUnk0) == 0) {
        const BGSProjectile* const base = apProjectile->GetProjectileBase();
        const float                radius = base->data.collisionRadius;
        float                      damage = apProjectile->weaponDamage;
        float                      delay = FLT_MAX;
        const BGSExplosion* const  explosion = base->data.explosionType;
        if (base->HasExplosion() && explosion) {
            damage += explosion->damage;
            if (base->HasAltTrigger() && apProjectile->HasExplosionTimer()) {
                delay = apProjectile->explosionTimer;
            }
        }
        if (apProjectile->spell) {
            HealthDamageFunctor functor;
            apProjectile->spell->Traverse(functor);
            damage += functor.kResult.fValue;
        }
        Function864fc0(apProjectile, radius, delay, damage);
    }
}
