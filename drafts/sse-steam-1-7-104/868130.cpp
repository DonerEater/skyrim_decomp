// Near miss: 84.91% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; an F3 sibling body and two NG bodies named only as resemblances found after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; the helpers it uses are in the header beside this file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// The fast floating-point recipe: the size test against the setting is one compare-and-branch
// without the unordered (NaN) case handled separately.
// 0x868130 TESObjectREFR::CastProjectileCollision
// Adapted bodies: none known. The header's hkVector4 copy assignment and hkpRayHitCollector::Reset follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:5 (hkVector4::operator=), include/RE/H/hkpRayHitCollector.h:20 (hkpRayHitCollector::Reset) (MIT); those bodies were not opened. The origin check also reports hkVector4::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "include/868130/TESObjectREFR_868130.h"

// Game units to Havok units.
static constexpr float kHavokScale = 0.0142875f;

// A diagnostic whose text this build leaves out; its argument, the reference's name, is still
// looked up.
static inline void ReportReferenceWithoutCell(const char* name)
{
    static_cast<void>(name);
}

// Finds what a projectile of the given base would hit along the pick data's ray: a plain ray
// cast for small projectiles, a sphere swept through the cell's Havok world for large ones.
NiAVObject* TESObjectREFR::CastProjectileCollision(BGSProjectile* projectile, bhkPickData& pick)
{
    NiAVObject* hit = nullptr;
    if (parentCell) {
        const float castRadius = projectile ? projectile->data.collisionRadius : 0.0f;
        if (castRadius < g_setting20a49b0.data) {
            hkpClosestRayHitCollector collector;
            pick.closestRayHitCollector = &collector;
            pick.allRayHitCollector = nullptr;
            pick.allRayHitTempCollector = nullptr;
            return parentCell->RayCastForHitNode(pick);
        } else {
            hkpSphereShape sphere(castRadius * kHavokScale);
            hkTransform transform(g_identityQuaternion19ba810, pick.rayInput.from);
            hkpCollidable collidable(&sphere, &transform);
            collidable.broadPhaseHandle.collisionFilterInfo = pick.rayInput.filterInfo;
            hkpClosestCdPointCollector collector;
            hkpLinearCastInput input;
            if (!EqualXYZ(pick.ray, g_zeroVector19ba670, 0.001f)) {
                pick.rayInput.to.SetAdd(pick.ray, pick.rayInput.from);
            }
            input.to = pick.rayInput.to;

            bhkWorld* world = parentCell->GetbhkWorld();
            WorldReadLock lock(world);
            world->GetWorld1()->LinearCast(&collidable, input, collector, &collector);
            if (collector.HasHit()) {
                hit = Function1051de0(collector.hitPoint.rootCollidableB);
                pick.rayOutput.hitFraction = collector.GetHitDistance();
            }
        }
    } else {
        ReportReferenceWithoutCell(GetDisplayFullName());
    }
    return hit;
}
