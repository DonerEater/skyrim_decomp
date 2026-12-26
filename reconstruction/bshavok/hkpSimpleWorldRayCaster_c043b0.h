// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code through hkpCdBody_b3fce0.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimpleWorldRayCaster, hkpWorldRayCaster: EXE_RTTI
// hkpBroadPhaseHandle, hkpRayHitCollector, hkpBroadPhaseCastCollector, from, to, hkpWorldRayCastInput, enableShapeCollectionFilter, filterInfo, hkpBroadPhase, numCasts, toBase, toStriding: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeRayCastInput, rayShapeCollectionFilter, collisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// a_castIndex, a_input, a_collectorStriding, a_collector, addBroadPhaseHandle, a_handle, CastRayInput, aabbCache, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, castRay, a_collectors, a_broadPhase, a_filter, castRaysFromSinglePoint, a_inputs, a_numRays, a_aabbCache, input, filter, collector, shapeInput, collectors, collectorStriding: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpBroadPhaseHandle;
class hkpRayHitCollector;

// Told about each object of the broad phase that a ray meets.
class hkpBroadPhaseCastCollector
{
public:
    virtual ~hkpBroadPhaseCastCollector();                                                               // 00
    virtual float addBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) = 0;  // 01
};

struct hkpShapeRayCastInput
{
    hkVector4                          from;                      // 00
    hkVector4                          to;                        // 10
    std::uint32_t                      collisionFilterInfo;       // 20
    const hkpRayShapeCollectionFilter* rayShapeCollectionFilter;  // 28
};
static_assert(sizeof(hkpShapeRayCastInput) == 0x30, "hkpShapeRayCastInput size");

struct hkpWorldRayCastInput
{
    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    hkBool        enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput size");

class hkpBroadPhase : public hkReferencedObject
{
public:
    // Rays that start at one point. The ends lie a number of bytes apart.
    struct CastRayInput
    {
        hkVector4        from;         // 00
        std::int32_t     numCasts;     // 10
        const hkVector4* toBase;       // 18
        std::int32_t     toStriding;   // 20
        const void*      aabbCache;    // 28
    };

    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void castRay(const CastRayInput& a_input, hkpBroadPhaseCastCollector* a_collectors, std::int32_t a_collectorStriding) const;  // 19
};

// Casts rays against the world and hands every hit to one collector.
class hkpSimpleWorldRayCaster : public hkpBroadPhaseCastCollector
{
public:
    void castRay(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput& a_input, const hkpCollisionFilter* a_filter,
        hkpRayHitCollector& a_collector);  // compared: 0xc043b0
    void castRaysFromSinglePoint(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput* a_inputs, std::int32_t a_numRays,
        const hkpCollisionFilter* a_filter, const void* a_aabbCache, hkpRayHitCollector& a_collector);  // compared: 0xc04820

    const hkpWorldRayCastInput*   input;       // 08
    const hkpRayCollidableFilter* filter;      // 10
    hkpRayHitCollector*           collector;   // 18
    hkpShapeRayCastInput          shapeInput;  // 20
};
static_assert(sizeof(hkpSimpleWorldRayCaster) == 0x50, "hkpSimpleWorldRayCaster size");

// Casts rays against the world and hands the hits of each ray to a collector of its own.
class hkpWorldRayCaster : public hkpBroadPhaseCastCollector
{
public:
    void castRaysFromSinglePoint(const hkpBroadPhase& a_broadPhase, const hkpWorldRayCastInput* a_inputs, std::int32_t a_numRays,
        const hkpCollisionFilter* a_filter, const void* a_aabbCache, hkpRayHitCollector* a_collectors, std::int32_t a_collectorStriding);  // compared: 0xc04e70

    const hkpWorldRayCastInput*   input;              // 08
    const hkpRayCollidableFilter* filter;             // 10
    hkpRayHitCollector*           collectors;         // 18
    std::int32_t                  collectorStriding;  // 20
    hkpShapeRayCastInput          shapeInput;         // 30
};
static_assert(sizeof(hkpWorldRayCaster) == 0x60, "hkpWorldRayCaster size");
