// Source exposure: mixed (community headers; sibling decompilation code; names from a sibling symbol file through hkpWorldRayCaster_c04b10.h; CrashLogger PDB names and layouts through hkpPairCollisionFilter_b70a50.h; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; hkpWorldRayCaster::castRay follows the steps of the sibling body named below, read while drafting; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ca0000_od_o2_gs_nood_nogs_variant.cpp:124 (CC0-1.0); hkpWorldRayCaster::castRay follows the same steps
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc04b10 hkpWorldRayCaster::castRay
#include "hkpWorldRayCaster_c04b10.h"

#include "bshavok/hkMonitorStream_bb3c80.h"

// Notes what the ray needs, then has the broad phase report every object along it to this caster.
void hkpWorldRayCaster::castRay(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput& a_ray, const hkpCollisionFilter* a_collisionFilter, const hkpBroadPhaseAabbCache* a_nearObjects, hkpRayHitCollector& a_hitCollector)
{
    AddTimerCommand(g_timerRayCastCached);
    collector = &a_hitCollector;
    input = &a_ray;
    collectorStriding = 0;
    rayFilter = a_collisionFilter;
    shapeInput.rayShapeCollectionFilter = a_ray.enableShapeCollectionFilter ? static_cast<const hkpRayShapeCollectionFilter*>(a_collisionFilter) : nullptr;

    hkpBroadPhase::hkpCastRayInput ray;
    ray.toBase = &a_ray.to;
    ray.aabbCacheInfo = a_nearObjects;
    ray.numCasts = 1;
    ray.toStriding = sizeof(hkVector4);
    ray.from = a_ray.from;
    a_broadPhase.CastRay(ray, this, 0);
    AddTimerCommand(g_timerEnd);
}
