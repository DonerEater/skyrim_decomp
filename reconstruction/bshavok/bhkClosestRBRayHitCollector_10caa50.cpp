// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; names from a sibling symbol file through SpecificItemCollector_4042f0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10caa50 bhkClosestRBRayHitCollector::AddRayHit
// CI hash: 0x10caa50 ?AddRayHit@bhkClosestRBRayHitCollector@@UEAAXAEBUhkpCdBody@@AEBUhkpShapeRayCastCollectorOutput@@@Z
// GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// kOwnerRigidBody, a_collidable: GUESS(low)
// AddRayHit: CrashLogger has the function as the destructor of the class; it is entry 0 of the class table, before the destructor
// Adapted bodies: none
#include "bhkClosestRBRayHitCollector_10caa50.h"

// The owner kind Havok stores in the broad phase handle of a rigid body's collidable.
const std::int8_t kOwnerRigidBody = 1;

// The rigid body that owns a collidable; null for one owned by something else. A collidable is a part of its owner
// and keeps the distance to the start of the owner.
inline const hkpRigidBody* GetRigidBody(const hkpCollidable* a_collidable)
{
    if (a_collidable->broadPhaseHandle.type == kOwnerRigidBody) {
        return reinterpret_cast<const hkpRigidBody*>(reinterpret_cast<const std::uint8_t*>(a_collidable) + a_collidable->ownerOffset);
    }
    return nullptr;
}

// Passes a hit on only if the shape hit belongs to a rigid body.
void bhkClosestRBRayHitCollector::AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hit)
{
    // The root is looked up twice: once for the null test and once for its owner.
    if (body.GetRootCollidable() && GetRigidBody(body.GetRootCollidable())) {
        hkpClosestRayHitCollector::AddRayHit(body, hit);
    }
}
