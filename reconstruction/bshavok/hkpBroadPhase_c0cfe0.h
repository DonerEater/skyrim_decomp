// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts through hkMultiThreadCheck_aa96a0.h; sibling decompilation code through hkVector4_b06940.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBroadPhase: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkAabbUint32, hkpBroadPhaseHandle, hkpBroadPhaseHandlePair, hkpBroadPhaseCastCollector, hkCriticalSection, hkpCollidable, hkArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// from, type, BroadPhaseType, Capabilities, hkpCastRayInput, hkpCastAabbInput, hkpBroadPhaseAabbCache, a_aabb, a_aabbCacheOut, a_aabbs, a_addAabbList, a_addObjectList, a_addedPairs, a_allAabbs, a_bhA, a_bhB, a_cap, a_collector, a_collectorBase, a_collectorStriding, a_delPairsOut, a_effectiveShiftDistanceOut, a_input, a_newCollisionPairs, a_newPairs, a_numObjects, a_object, a_objects, a_offsetHigh, a_offsetHigh32bit, a_offsetLow, a_offsetLow32bit, a_overlappingCollidables, a_pairsOut, a_removeObjectList, a_removedPairs, a_scale, a_shiftDistance, a_worldMaxOut, a_worldMinOut, id, k16Bit, k32Bit, kHybrid, kNone, kRayCast, kLinearCast, kAABBQuery, kClosestPoints, kCharProxyInt, kISASweepAndPrune, numCasts, toBase, toStriding, aabbCacheInfo, to, halfExtents, GetType, GetCapabilityDelegate, AddObject1, AddObject2, AddObjectBatch, RemoveObject, RemoveObjectBatch, GetNumObjects, UpdateAabbs, UpdateAabbsUInt32, Defragment, CheckDeterminism, GetAllAabbs, GetAabb, GetExtents, QuerySingleAabb, ReQuerySingleObject, QuerySingleAabbWithCollector, AreAabbsOverlapping, ShiftAllObjects, ShiftBroadPhase, GetOffsetLowHigh32bit, CastRay, GetAabbCacheSize, CalcAabbCache1, CalcAabbCache2, CastAabb, Set32BitOffsetAndScale, size, caps, multiThreadCheck, criticalSection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkp3AxisSweep: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with all virtual functions, parameters and members
// BpInt, hkpBpMarker, hkpBpNode, hkpBpEndPoint, hkpBpAxis, a_class, aabb, axis, endPoints, handle, intToFloatFloorCorrection, ld2NumMarkers, markers, maxX, maxY, maxZ, minX, minY, minZ, nodeIndex, nodes, numMarkers, offsetHigh, offsetHigh32bit, offsetLow, offsetLow32bit, scale, scale32bit, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_vector19ba680, g_signBits1864da0, kMaxCoordinate, boxes, first, second, outside, divisor, YZ, SetNegated, SetWithOne, SetReciprocal, Scale, estimate, a_y, a_out, a_value, a_vector, a_factor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkAabb_b6fdb0.h"
#include "hkMultiThreadCheck_aa96a0.h"
#include "hkReferencedObject.h"

class hkCriticalSection;
class hkpBroadPhaseCastCollector;
class hkpBroadPhaseHandlePair;
class hkpCollidable;
struct hkAabbUint32;
template <class T>
class hkArrayBase;
using hkpBroadPhaseAabbCache = char;

class hkpBroadPhaseHandle
{
public:
    std::uint32_t id;  // 00
};

// Four ones.
extern const hkVector4 g_vector19ba680;
// The sign bit in all four places.
extern const hkVector4 g_signBits1864da0;

// Finds the pairs of objects whose boxes overlap.
// Slots 05 and 06, and 1B and 1C, stand the other way round in CommonLibSSE-NG. Here the function in slot 05 converts a box of
// floats and hands it to slot 06, and the accepted 0x5527d0 calls slot 1C with a box.
class hkpBroadPhase : public hkReferencedObject
{
public:
    enum class BroadPhaseType
    {
        k16Bit,
        k32Bit,
        kHybrid
    };

    enum class Capabilities
    {
        kNone = 0,
        kRayCast = 1 << 0,
        kLinearCast = 1 << 1,
        kAABBQuery = 1 << 2,
        kClosestPoints = 1 << 3,
        kCharProxyInt = 1 << 4,
        kISASweepAndPrune = 1 << 12
    };

    struct hkpCastRayInput
    {
        hkVector4                     from;           // 00
        std::int32_t                  numCasts;       // 10
        const hkVector4*              toBase;         // 18
        std::int32_t                  toStriding;     // 20
        const hkpBroadPhaseAabbCache* aabbCacheInfo;  // 28
    };
    static_assert(sizeof(hkpCastRayInput) == 0x30, "hkpCastRayInput size");

    struct hkpCastAabbInput
    {
        hkVector4                     from;           // 00
        hkVector4                     to;             // 10
        hkVector4                     halfExtents;    // 20
        const hkpBroadPhaseAabbCache* aabbCacheInfo;  // 30
    };
    static_assert(sizeof(hkpCastAabbInput) == 0x40, "hkpCastAabbInput size");

    ~hkpBroadPhase() override;  // 00

    virtual BroadPhaseType       GetType() const = 0;                                                                                                                                                                                                // 03
    virtual const hkpBroadPhase* GetCapabilityDelegate(Capabilities a_cap) const;                                                                                                                                                                    // 04
    virtual void                 AddObject2(hkpBroadPhaseHandle* a_object, const hkAabb& a_aabb, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) = 0;                                                                                                  // 05
    virtual void                 AddObject1(hkpBroadPhaseHandle* a_object, const hkAabbUint32& a_aabb, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) = 0;                                                                                            // 06
    virtual void                 AddObjectBatch(const hkArrayBase<hkpBroadPhaseHandle*>& a_addObjectList, const hkArrayBase<hkAabb>& a_addAabbList, hkArray<hkpBroadPhaseHandlePair>& a_newPairs) = 0;                                               // 07
    virtual void                 RemoveObject(hkpBroadPhaseHandle* a_object, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) = 0;                                                                                                                      // 08
    virtual void                 RemoveObjectBatch(const hkArrayBase<hkpBroadPhaseHandle*>& a_removeObjectList, hkArray<hkpBroadPhaseHandlePair>& a_delPairsOut) = 0;                                                                                // 09
    virtual std::int32_t         GetNumObjects() const = 0;                                                                                                                                                                                          // 0A
    virtual void                 UpdateAabbs(hkpBroadPhaseHandle* a_objects[], const hkAabb* a_aabbs, std::int32_t a_numObjects, hkArray<hkpBroadPhaseHandlePair>& a_addedPairs, hkArray<hkpBroadPhaseHandlePair>& a_removedPairs) = 0;              // 0B
    virtual void                 UpdateAabbsUInt32(hkpBroadPhaseHandle* a_objects[], const hkAabbUint32* a_aabbs, std::int32_t a_numObjects, hkArray<hkpBroadPhaseHandlePair>& a_addedPairs, hkArray<hkpBroadPhaseHandlePair>& a_removedPairs) = 0;  // 0C
    virtual void                 Defragment() = 0;                                                                                                                                                                                                   // 0D
    virtual void                 CheckDeterminism();                                                                                                                                                                                                 // 0E
    virtual void                 GetAllAabbs(hkArray<hkAabb>& a_allAabbs) const = 0;                                                                                                                                                                 // 0F
    virtual void                 GetAabb(const hkpBroadPhaseHandle* a_object, hkAabb& a_aabb) const = 0;                                                                                                                                             // 10
    virtual void                 GetExtents(hkVector4& a_worldMinOut, hkVector4& a_worldMaxOut) const = 0;                                                                                                                                           // 11
    virtual void                 QuerySingleAabb(const hkAabb& a_aabb, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) const = 0;                                                                                                                      // 12
    virtual void                 ReQuerySingleObject(const hkpBroadPhaseHandle* a_object, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) const = 0;                                                                                                   // 13
    virtual void                 QuerySingleAabbWithCollector(const hkAabb& a_aabb, hkpBroadPhaseCastCollector* a_collector) const = 0;                                                                                                              // 14
    virtual bool                 AreAabbsOverlapping(const hkpBroadPhaseHandle* a_bhA, const hkpBroadPhaseHandle* a_bhB) const = 0;                                                                                                                  // 15
    virtual void                 ShiftAllObjects(const hkVector4& a_shiftDistance, hkVector4& a_effectiveShiftDistanceOut, hkArray<hkpBroadPhaseHandlePair>& a_newCollisionPairs) = 0;                                                               // 16
    virtual void                 ShiftBroadPhase(const hkVector4& a_shiftDistance, hkVector4& a_effectiveShiftDistanceOut, hkArray<hkpBroadPhaseHandlePair>& a_newCollisionPairs) = 0;                                                               // 17
    virtual void                 GetOffsetLowHigh32bit(hkVector4& a_offsetLow32bit, hkVector4& a_offsetHigh32bit) const = 0;                                                                                                                         // 18
    virtual void                 CastRay(const hkpCastRayInput& a_input, hkpBroadPhaseCastCollector* a_collectorBase, std::int32_t a_collectorStriding) const = 0;                                                                                   // 19
    virtual std::int32_t         GetAabbCacheSize() const = 0;                                                                                                                                                                                       // 1A
    virtual void                 CalcAabbCache2(const hkArrayBase<hkpCollidable*>& a_overlappingCollidables, hkpBroadPhaseAabbCache* a_aabbCacheOut) const = 0;                                                                                      // 1B
    virtual void                 CalcAabbCache1(const hkAabb& a_aabb, hkpBroadPhaseAabbCache* a_aabbCacheOut) const = 0;                                                                                                                             // 1C
    virtual void                 CastAabb(const hkpCastAabbInput& a_input, hkpBroadPhaseCastCollector& a_collector) const = 0;                                                                                                                       // 1D
    virtual void                 Set32BitOffsetAndScale(const hkVector4& a_offsetLow, const hkVector4& a_offsetHigh, const hkVector4& a_scale) = 0;                                                                                                  // 1E

    std::uint16_t      type;              // 10; a BroadPhaseType
    std::uint16_t      size;              // 12
    std::uint32_t      caps;              // 14; Capabilities
    hkMultiThreadCheck multiThreadCheck;  // 18
    hkCriticalSection* criticalSection;   // 28
};
static_assert(sizeof(hkpBroadPhase) == 0x30, "hkpBroadPhase size");

// Keeps the ends of all boxes sorted along each axis, as sixteen-bit coordinates.
class hkp3AxisSweep : public hkpBroadPhase
{
public:
    using BpInt = std::uint16_t;

    class hkpBpMarker;

    // The box of one object. A largest coordinate stands two places after its smallest one, so that y and z can be compared together.
    class hkpBpNode
    {
    public:
        BpInt                minY;    // 00
        BpInt                minZ;    // 02
        BpInt                maxY;    // 04
        BpInt                maxZ;    // 06
        BpInt                minX;    // 08
        BpInt                maxX;    // 0A
        hkpBroadPhaseHandle* handle;  // 10
    };
    static_assert(sizeof(hkpBpNode) == 0x18, "hkpBpNode size");

    class hkpBpEndPoint
    {
    public:
        BpInt value;      // 0
        BpInt nodeIndex;  // 2
    };

    class hkpBpAxis
    {
    public:
        hkArray<hkpBpEndPoint> endPoints;  // 00
    };

    ~hkp3AxisSweep() override;                                                                                                                                                                                                              // 00
    void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;                                                                                                                        // 02
    BroadPhaseType GetType() const override;                                                                                                                                                                                                // 03
    void           AddObject2(hkpBroadPhaseHandle* a_object, const hkAabb& a_aabb, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) override;                                                                                                  // 05
    void           AddObject1(hkpBroadPhaseHandle* a_object, const hkAabbUint32& a_aabb, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) override;                                                                                            // 06
    void           AddObjectBatch(const hkArrayBase<hkpBroadPhaseHandle*>& a_addObjectList, const hkArrayBase<hkAabb>& a_addAabbList, hkArray<hkpBroadPhaseHandlePair>& a_newPairs) override;                                               // 07
    void           RemoveObject(hkpBroadPhaseHandle* a_object, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) override;                                                                                                                      // 08
    void           RemoveObjectBatch(const hkArrayBase<hkpBroadPhaseHandle*>& a_removeObjectList, hkArray<hkpBroadPhaseHandlePair>& a_delPairsOut) override;                                                                                // 09
    std::int32_t   GetNumObjects() const override;                                                                                                                                                                                          // 0A
    void           UpdateAabbs(hkpBroadPhaseHandle* a_objects[], const hkAabb* a_aabbs, std::int32_t a_numObjects, hkArray<hkpBroadPhaseHandlePair>& a_addedPairs, hkArray<hkpBroadPhaseHandlePair>& a_removedPairs) override;              // 0B
    void           UpdateAabbsUInt32(hkpBroadPhaseHandle* a_objects[], const hkAabbUint32* a_aabbs, std::int32_t a_numObjects, hkArray<hkpBroadPhaseHandlePair>& a_addedPairs, hkArray<hkpBroadPhaseHandlePair>& a_removedPairs) override;  // 0C
    void           Defragment() override;                                                                                                                                                                                                   // 0D
    void           CheckDeterminism() override;                                                                                                                                                                                             // 0E
    void           GetAllAabbs(hkArray<hkAabb>& a_allAabbs) const override;                                                                                                                                                                 // 0F
    void           GetAabb(const hkpBroadPhaseHandle* a_object, hkAabb& a_aabb) const override;                                                                                                                                             // 10
    void           GetExtents(hkVector4& a_worldMinOut, hkVector4& a_worldMaxOut) const override;                                                                                                                                           // 11, compared: 0xc0d150
    void           QuerySingleAabb(const hkAabb& a_aabb, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) const override;                                                                                                                      // 12
    void           ReQuerySingleObject(const hkpBroadPhaseHandle* a_object, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) const override;                                                                                                   // 13
    void           QuerySingleAabbWithCollector(const hkAabb& a_aabb, hkpBroadPhaseCastCollector* a_collector) const override;                                                                                                              // 14
    bool           AreAabbsOverlapping(const hkpBroadPhaseHandle* a_bhA, const hkpBroadPhaseHandle* a_bhB) const override;                                                                                                                  // 15, compared: 0xc0cfe0
    void           ShiftAllObjects(const hkVector4& a_shiftDistance, hkVector4& a_effectiveShiftDistanceOut, hkArray<hkpBroadPhaseHandlePair>& a_newCollisionPairs) override;                                                               // 16
    void           ShiftBroadPhase(const hkVector4& a_shiftDistance, hkVector4& a_effectiveShiftDistanceOut, hkArray<hkpBroadPhaseHandlePair>& a_newCollisionPairs) override;                                                               // 17
    void           GetOffsetLowHigh32bit(hkVector4& a_offsetLow32bit, hkVector4& a_offsetHigh32bit) const override;                                                                                                                         // 18
    void           CastRay(const hkpCastRayInput& a_input, hkpBroadPhaseCastCollector* a_collectorBase, std::int32_t a_collectorStriding) const override;                                                                                   // 19
    std::int32_t   GetAabbCacheSize() const override;                                                                                                                                                                                       // 1A
    void           CalcAabbCache2(const hkArrayBase<hkpCollidable*>& a_overlappingCollidables, hkpBroadPhaseAabbCache* a_aabbCacheOut) const override;                                                                                      // 1B
    void           CalcAabbCache1(const hkAabb& a_aabb, hkpBroadPhaseAabbCache* a_aabbCacheOut) const override;                                                                                                                             // 1C
    void           CastAabb(const hkpCastAabbInput& a_input, hkpBroadPhaseCastCollector& a_collector) const override;                                                                                                                       // 1D
    void           Set32BitOffsetAndScale(const hkVector4& a_offsetLow, const hkVector4& a_offsetHigh, const hkVector4& a_scale) override;                                                                                                  // 1E

    hkAabb             aabb;                       // 030
    hkVector4          offsetLow;                  // 050
    hkVector4          offsetHigh;                 // 060
    hkVector4          scale;                      // 070
    hkVector4          offsetLow32bit;             // 080
    hkVector4          offsetHigh32bit;            // 090
    hkVector4          scale32bit;                 // 0A0
    hkArray<hkpBpNode> nodes;                      // 0B0
    hkpBpAxis          axis[3];                    // 0C0
    std::int32_t       numMarkers;                 // 0F0
    std::int32_t       ld2NumMarkers;              // 0F4
    hkpBpMarker*       markers;                    // 0F8
    float              intToFloatFloorCorrection;  // 100
};
static_assert(offsetof(hkp3AxisSweep, nodes) == 0xB0, "hkp3AxisSweep::nodes offset");
static_assert(sizeof(hkp3AxisSweep) == 0x110, "hkp3AxisSweep size");
