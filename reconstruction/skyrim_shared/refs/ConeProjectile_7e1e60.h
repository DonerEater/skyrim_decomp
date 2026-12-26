// Source exposure: mixed (the pinned image listing; community headers; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkSerializable::operator new, from the merged bshavok/bhkRigidBody.h
// A Fallout 4 counterpart exists in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp; it was not opened and nothing was taken from it.
// GetCollisionShape, impactResult, environmentTimer, coneAngleTangent, initialCollisionSphereRadius, origin, collisionShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); 8 bytes further on in this build
// ConeProjectile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// unk*: GUESS(low)
// bhkShape, bhkSphereShape, MemoryManager, NiPoint3, NiPointer, Projectile: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/bhkSphereShape_7e1e60.h"
#include "Projectile_7e1e60.h"

// Partial view of a projectile that spreads like a cone.
class ConeProjectile : public Projectile
{
public:
    bhkShape* GetCollisionShape() override;  // BC, compared: 0x7e1e60

    std::int32_t              impactResult;                  // 1E0
    float                     environmentTimer;              // 1E4
    float                     coneAngleTangent;              // 1E8
    float                     initialCollisionSphereRadius;  // 1EC
    NiPoint3                  origin;                        // 1F0
    std::uint32_t             unk1FC;                        // 1FC
    NiPointer<bhkSphereShape> collisionShape;                // 200
};
static_assert(offsetof(ConeProjectile, initialCollisionSphereRadius) == 0x1EC, "ConeProjectile::initialCollisionSphereRadius offset");
static_assert(offsetof(ConeProjectile, collisionShape) == 0x200, "ConeProjectile::collisionShape offset");

// Shapes live on the game heap.
inline void* bhkSerializable::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
