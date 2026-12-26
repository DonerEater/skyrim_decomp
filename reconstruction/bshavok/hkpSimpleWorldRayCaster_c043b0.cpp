// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through hkpSimpleWorldRayCaster_c043b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc043b0 hkpSimpleWorldRayCaster::castRay
// 0xc04820 hkpSimpleWorldRayCaster::castRaysFromSinglePoint
// 0xc04e70 hkpWorldRayCaster::castRaysFromSinglePoint
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_7_o2.cpp:364 hkbFootIkControlsModifier::modify (another function between two timer commands) (CC0-1.0); opened while drafting, nothing adapted
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f70000_0_o2.cpp:117 (another function between two timer commands) (CC0-1.0); opened while drafting, nothing adapted
// Adapted bodies: none
// g_timerName1a0fe68, g_timerName1a0fe98, g_timerName1a0fec8, CastRaysFromOnePoint, a_caster, rays, GetShapeFilter, ray: GUESS(low)
#include "hkpSimpleWorldRayCaster_c043b0.h"

#include "unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timerName1a0fe68[];
extern const char g_timerName1a0fe98[];
extern const char g_timerName1a0fec8[];

// Sends rays that all start where the first one does through the broad phase.
inline void CastRaysFromOnePoint(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput* a_inputs, std::int32_t a_numRays,
    const void* a_aabbCache, hkpBroadPhaseCastCollector* a_caster)
{
    hkpBroadPhase::CastRayInput rays;
    rays.from = a_inputs->from;
    rays.toBase = &a_inputs->to;
    rays.aabbCache = a_aabbCache;
    rays.toStriding = sizeof(hkpWorldRayCastInput);
    rays.numCasts = a_numRays;
    a_broadPhase.castRay(rays, a_caster, 0);
}

// The filter for the parts of shape collections, when the ray asks for it.
inline const hkpRayShapeCollectionFilter* GetShapeFilter(const hkpWorldRayCastInput& a_input, const hkpCollisionFilter* a_filter)
{
    return a_input.enableShapeCollectionFilter ? static_cast<const hkpRayShapeCollectionFilter*>(a_filter) : nullptr;
}

void hkpSimpleWorldRayCaster::castRay(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput& a_input, const hkpCollisionFilter* a_filter,
    hkpRayHitCollector& a_collector)
{
    hkTimerCommandAdd(g_timerName1a0fe68);
    collector = &a_collector;
    input = &a_input;
    filter = a_filter;
    // NOTE: original sets the filter in two branches here, where the other two casts choose a value and set it once
    if (a_input.enableShapeCollectionFilter) {
        shapeInput.rayShapeCollectionFilter = a_filter;
    } else {
        shapeInput.rayShapeCollectionFilter = nullptr;
    }

    hkpBroadPhase::CastRayInput ray;
    ray.numCasts = 1;
    ray.toStriding = sizeof(hkVector4);
    ray.from = a_input.from;
    ray.toBase = &a_input.to;
    ray.aabbCache = nullptr;
    a_broadPhase.castRay(ray, this, 0);
    hkTimerCommandAdd(g_timerEnd);
}

void hkpSimpleWorldRayCaster::castRaysFromSinglePoint(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput* a_inputs, std::int32_t a_numRays,
    const hkpCollisionFilter* a_filter, const void* a_aabbCache, hkpRayHitCollector& a_collector)
{
    hkTimerCommandAdd(g_timerName1a0fe98);
    collector = &a_collector;
    input = a_inputs;
    filter = a_filter;
    shapeInput.rayShapeCollectionFilter = GetShapeFilter(*a_inputs, a_filter);
    CastRaysFromOnePoint(a_broadPhase, a_inputs, a_numRays, a_aabbCache, this);
    hkTimerCommandAdd(g_timerEnd);
}

void hkpWorldRayCaster::castRaysFromSinglePoint(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput* a_inputs, std::int32_t a_numRays,
    const hkpCollisionFilter* a_filter, const void* a_aabbCache, hkpRayHitCollector* a_collectors, std::int32_t a_collectorStriding)
{
    hkTimerCommandAdd(g_timerName1a0fec8);
    input = a_inputs;
    filter = a_filter;
    collectors = a_collectors;
    collectorStriding = a_collectorStriding;
    shapeInput.rayShapeCollectionFilter = GetShapeFilter(*a_inputs, a_filter);
    CastRaysFromOnePoint(a_broadPhase, a_inputs, a_numRays, a_aabbCache, this);
    hkTimerCommandAdd(g_timerEnd);
}
