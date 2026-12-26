// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; names from a sibling symbol file; CrashLogger PDB names and layouts through hkpPairCollisionFilter_b70a50.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldRayCaster, hkpBroadPhaseCastCollector, hkpRayHitCollector: EXE_RTTI
// AddBroadPhaseHandle, hkpWorldRayCastInput, from, to, enableShapeCollectionFilter, filterInfo, a_castIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// castRay: SYMBOLS(fnv-x360-pdb)
// hkpShapeRayCastInput, ::from, ::to, ::collisionFilterInfo, ::rayShapeCollectionFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// input, rayFilter, collector, collectorStriding, shapeInput, unk24, unk28, ray, a_broadPhase, a_ray, a_collisionFilter, a_nearObjects, a_hitCollector, a_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpPairCollisionFilter_b70a50.h"
#include "bshavok/hkpBroadPhase_c0cfe0.h"

class hkpRayHitCollector;

// A ray through the world, and what it may hit.
struct hkpWorldRayCastInput
{
    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput size");

// Is told which objects the broad phase finds along a cast.
class hkpBroadPhaseCastCollector
{
public:
    virtual ~hkpBroadPhaseCastCollector() {}                                                             // 00
    virtual float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) = 0;  // 01
};

// A ray as a shape sees it; the caster fills it for each shape.
struct hkpShapeRayCastInput
{
    hkVector4                          from;                      // 00
    hkVector4                          to;                        // 10
    std::uint32_t                      collisionFilterInfo;       // 20
    const hkpRayShapeCollectionFilter* rayShapeCollectionFilter;  // 28
};
static_assert(sizeof(hkpShapeRayCastInput) == 0x30, "hkpShapeRayCastInput size");

// Casts one ray at every object the broad phase finds. The accepted hkpWorld_b598c0.h, whose functions call castRay, declares
// this class with the members before 30 unnamed, castRay as sub_140B28060 and the broad phase as a pointer. The accepted
// hkpSimpleWorldRayCaster_c043b0.h declares it with castRaysFromSinglePoint (0xc04e70), which gives every ray a collector of its
// own. Neither header goes together with this one, because the broad phase here is declared in full.
class hkpWorldRayCaster : public hkpBroadPhaseCastCollector
{
public:
    ~hkpWorldRayCaster() override;                                                                    // 00
    float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) override;  // 01

    // Casts the ray and hands every hit to the collector. The cache holds the objects near the ray, if the caller collected them before.
    void castRay(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput& a_ray, const hkpCollisionFilter* a_collisionFilter, const hkpBroadPhaseAabbCache* a_nearObjects, hkpRayHitCollector& a_hitCollector);  // compared: 0xc04b10

    const hkpWorldRayCastInput*        input;        // 08
    const hkpRayCollidableFilter*      rayFilter;    // 10
    hkpRayHitCollector*                collector;    // 18
    std::int32_t                       collectorStriding;  // 20; the step from one collector to the next
    std::uint32_t                      unk24;        // 24
    std::uint64_t                      unk28;        // 28
    hkpShapeRayCastInput               shapeInput;   // 30
};
static_assert(offsetof(hkpWorldRayCaster, shapeInput) == 0x30, "shapeInput offset");
