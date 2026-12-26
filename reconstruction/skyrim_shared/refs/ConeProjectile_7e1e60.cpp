// Source exposure: mixed (the pinned image listing; community headers; the executable's run-time type information).
// Code origin: drafted from the pinned image listing; the header names the adapted inline bodies it uses
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the header names those of its inline helpers
// kHavokShapeContext, scope: GUESS(low); other names are labelled in the headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e1e60 ConeProjectile::GetCollisionShape
#include "ConeProjectile_7e1e60.h"

#include "bscore/AutoMemContext.h"

constexpr std::uint32_t kHavokShapeContext = 0x35;

// Returns the sphere the projectile collides with, and makes it on the first call.
bhkShape* ConeProjectile::GetCollisionShape()
{
    AutoMemContext scope(kHavokShapeContext);
    if (!collisionShape) {
        collisionShape = new bhkSphereShape(initialCollisionSphereRadius);
    }
    return collisionShape.get();
}
