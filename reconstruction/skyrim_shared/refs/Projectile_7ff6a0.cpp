// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Projectile::GetCollisionShape from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fd23a0.cpp:137
// fCollisionRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kHavokShapeContext, scope: GUESS(low); other names are labelled in the headers
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7ff6a0 Projectile::GetCollisionShape
#include "Projectile_7ff6a0.h"

#include "bscore/AutoMemContext.h"

constexpr std::uint32_t kHavokShapeContext = 0x35;

// Returns the sphere the projectile collides with: a shared one for the usual radii, else one that is kept until
// another radius is asked for.
bhkShape* Projectile::GetCollisionShape()
{
    const float fCollisionRadius = GetBaseProjectile()->data.collisionRadius;
    if (fCollisionRadius == fMostCommonRadius1S.settingValue.f) {
        return spPreCachedShape1S.get();
    }
    if (fCollisionRadius == fMostCommonRadius2S.settingValue.f) {
        return spPreCachedShape2S.get();
    }
    if (fCollisionRadius == fMostCommonRadius3S.settingValue.f) {
        return spPreCachedShape3S.get();
    }
    if (!spAtLargeCachedShapeS || spAtLargeCachedShapeS->GetRadius() != fCollisionRadius * kHavokScale) {
        AutoMemContext scope(kHavokShapeContext);
        spAtLargeCachedShapeS = new bhkSphereShape(fCollisionRadius, true);
    }
    return spAtLargeCachedShapeS.get();
}
