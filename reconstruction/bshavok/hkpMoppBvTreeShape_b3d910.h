// Source exposure: mixed (run-time type information; community headers; sibling decompilation code through hkVector4_b06940.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpBvTreeShape, hkMoppBvTreeShapeBase, hkpMoppBvTreeShape, hkpSingleShapeContainer, hkpShapeContainer, hkpMoppCode: EXE_RTTI
// a_tolerance, mask, hkFinishLoadedObjectFlag, finishing, hkpShapeKey, hkpShapeType, BvTreeType, BuildType, CodeInfo, hkAabb, hkTransform, hkpCdBody, hkpRayHitCollector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_aabb, a_buffer, a_cdBody, a_class, a_collector, a_direction, a_extent, a_hits, a_input, a_key, a_localToWorld, a_mask, a_maxNumKeys, a_obbToMopp, a_oldKey, a_out, a_output, a_spuBufferSizeLeft, CalcContentStatistics, CalcSizeForSpu, CalcSizeForSpuInput, CastRayBundleImpl, CastRayImpl, CastRayWithCollectorImpl, GetAabbImpl, GetChildShape, GetClassType, GetCollisionFilterInfo, GetContainer, GetFirstKey, GetMaximumProjection, GetNextKey, GetNumChildShapes, IsConvex, IsWeldingEnabled, QueryAabb, QueryAabbImpl, QueryObb, buildType, bvTreeType, child, childShape, childSize, code, codeInfoCopy, data, hasDynamicMotionSaved, hkBaseObject, hkClass, hkReferencedObject, hkStatisticsCollector, hkVector4Comparison, hkpShapeBuffer, hkpShapeRayBundleCastInput, hkpShapeRayBundleCastOutput, hkpShapeRayCastInput, hkpShapeRayCastOutput, info, isFixedOrKeyframed, kBVTree, kBox, kBuildNotSet, kBuildWithChunkSubdivision, kBuildWithoutChunkSubdivision, kCapsule, kCollection, kConvexVertices, kCylinder, kInvalid, kList, kMOPP, kSphere, kTriSampledHeightField, kTriangle, kUser, memSizeAndFlags, midphaseAgent3Registered, moppData, moppDataSize, offset, referenceCount, type, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// moppCode, a_flag: GUESS(low)
// CrashLogger names 0xb3d910 as the constructor of hkpBvTreeShape. The tables it stores and the members it fills are those of hkpMoppBvTreeShape, so the unit has it there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

class hkAabb;
class hkClass;
class hkStatisticsCollector;
class hkTransform;
class hkpCdBody;
class hkpRayHitCollector;
class hkpShape;
struct hkpShapeBuffer;
struct hkpShapeRayBundleCastInput;
struct hkpShapeRayBundleCastOutput;
struct hkpShapeRayCastInput;
struct hkpShapeRayCastOutput;

using hkpShapeKey = std::uint32_t;

// The result of comparing two vectors, a mask in each lane.
class hkVector4Comparison
{
public:
    __m128 mask;  // 00
};

enum class hkpShapeType : std::uint32_t
{
    kInvalid = 0,
    kSphere = 1,
    kCylinder = 2,
    kTriangle = 3,
    kBox = 4,
    kCapsule = 5,
    kConvexVertices = 6,
    kCollection = 7,
    kBVTree = 8,
    kList = 9,
    kMOPP = 10
};

// Marks the constructors that rebuild an object loaded from a file; 1 if members that are not saved have to be filled in.
struct hkFinishLoadedObjectFlag
{
    std::int32_t finishing{ 0 };
};

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}  // 00
};

// The shared hkReferencedObject.h does not declare the constructor of a loaded object.
class hkReferencedObject : public hkBaseObject
{
public:
    hkReferencedObject(hkFinishLoadedObjectFlag) {}
    ~hkReferencedObject() override;                                                                        // 00
    virtual const hkClass* GetClassType() const;                                                           // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();                                                                    // 00
    virtual std::int32_t    GetNumChildShapes() const;                                               // 01
    virtual hkpShapeKey     GetFirstKey() const = 0;                                                 // 02
    virtual hkpShapeKey     GetNextKey(hkpShapeKey a_oldKey) const = 0;                              // 03
    virtual std::uint32_t   GetCollisionFilterInfo(hkpShapeKey a_key) const;                         // 04
    virtual const hkpShape* GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const = 0;    // 05
    virtual bool            IsWeldingEnabled() const;                                                // 06
};

// Holds the one shape inside another.
class hkpSingleShapeContainer : public hkpShapeContainer
{
public:
    hkpSingleShapeContainer(hkFinishLoadedObjectFlag) {}
    ~hkpSingleShapeContainer() override;                                                             // 00

    std::int32_t    GetNumChildShapes() const override;                                              // 01
    hkpShapeKey     GetFirstKey() const override;                                                    // 02
    hkpShapeKey     GetNextKey(hkpShapeKey a_oldKey) const override;                                 // 03
    const hkpShape* GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const override;       // 05

    const hkpShape* childShape;  // 08
};
static_assert(sizeof(hkpSingleShapeContainer) == 0x10, "hkpSingleShapeContainer size");

class hkpShape : public hkReferencedObject
{
public:
    // As in CommonLibSSE-NG and the CrashLogger layout. The accepted hkpListShape_b40960.h leaves the first flag out, so the
    // other two stand one byte earlier there; no function here reads them.
    struct CalcSizeForSpuInput
    {
        bool midphaseAgent3Registered;  // 00
        bool isFixedOrKeyframed;        // 01
        bool hasDynamicMotionSaved;     // 02
    };

    hkpShape(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag)
    {
        if (a_flag.finishing) {
            type = hkpShapeType::kInvalid;
        }
    }
    ~hkpShape() override;  // 00

    virtual float                    GetMaximumProjection(const hkVector4& a_direction) const;                                                                                      // 03
    virtual const hkpShapeContainer* GetContainer() const;                                                                                                                          // 04
    virtual bool                     IsConvex() const;                                                                                                                              // 05
    virtual std::int32_t             CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const;                                                    // 06
    virtual void                     GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const = 0;                                                    // 07
    virtual bool                     CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const = 0;                                                   // 08
    virtual void                     CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const = 0;           // 09
    virtual hkVector4Comparison      CastRayBundleImpl(const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask) const;  // 0A

    void*        userData;  // 10; the bhkShape around this one
    hkpShapeType type;      // 18
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

// A shape that finds its parts with a tree of boxes.
class hkpBvTreeShape : public hkpShape
{
public:
    enum class BvTreeType : std::uint8_t
    {
        kMOPP,
        kTriSampledHeightField,
        kUser
    };

    hkpBvTreeShape(hkFinishLoadedObjectFlag a_flag) :
        hkpShape(a_flag)
    {
        if (a_flag.finishing) {
            type = hkpShapeType::kBVTree;
            bvTreeType = BvTreeType::kUser;
        }
    }
    ~hkpBvTreeShape() override;  // 00

    const hkpShapeContainer* GetContainer() const override = 0;  // 04

    virtual void          QueryAabb(const hkAabb& a_aabb, hkArray<hkpShapeKey>& a_hits) const = 0;                        // 0B
    virtual std::uint32_t QueryAabbImpl(const hkAabb& a_aabb, hkpShapeKey* a_hits, std::int32_t a_maxNumKeys) const = 0;  // 0C

    BvTreeType bvTreeType;  // 20
};
static_assert(sizeof(hkpBvTreeShape) == 0x28, "hkpBvTreeShape size");

// The tree of a shape as a program for the MOPP machine.
class hkpMoppCode : public hkReferencedObject
{
public:
    struct CodeInfo
    {
        hkVector4 offset;  // 00; where the tree starts, and its scale in the last lane
    };

    enum class BuildType : std::int8_t
    {
        kBuildWithChunkSubdivision = 0,
        kBuildWithoutChunkSubdivision = 1,
        kBuildNotSet = 2
    };

    ~hkpMoppCode() override;  // 00

    CodeInfo              info;       // 10
    hkArray<std::uint8_t> data;       // 20
    BuildType             buildType;  // 30
};
static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode size");

class hkMoppBvTreeShapeBase : public hkpBvTreeShape
{
public:
    hkMoppBvTreeShapeBase(hkFinishLoadedObjectFlag a_flag) :
        hkpBvTreeShape(a_flag)
    {
        if (a_flag.finishing) {
            bvTreeType = BvTreeType::kMOPP;
        }
    }
    ~hkMoppBvTreeShapeBase() override;  // 00

    void          CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override = 0;  // 02
    void          QueryAabb(const hkAabb& a_aabb, hkArray<hkpShapeKey>& a_hits) const override;                          // 0B
    std::uint32_t QueryAabbImpl(const hkAabb& a_aabb, hkpShapeKey* a_hits, std::int32_t a_maxNumKeys) const override;    // 0C

    virtual void QueryObb(const hkTransform& a_obbToMopp, const hkVector4& a_extent, float a_tolerance, hkArray<hkpShapeKey>& a_hits) const;  // 0D

    const hkpMoppCode*  code;          // 28
    const std::uint8_t* moppData;      // 30
    std::uint32_t       moppDataSize;  // 38
    hkVector4           codeInfoCopy;  // 40
};
static_assert(sizeof(hkMoppBvTreeShapeBase) == 0x50, "hkMoppBvTreeShapeBase size");

class hkpMoppBvTreeShape : public hkMoppBvTreeShapeBase
{
public:
    hkpMoppBvTreeShape(hkFinishLoadedObjectFlag a_flag);  // compared: 0xb3d910
    ~hkpMoppBvTreeShape() override;                       // 00

    void                     CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;                                                       // 02
    const hkpShapeContainer* GetContainer() const override;                                                                                                                          // 04
    std::int32_t             CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const override;                                                    // 06
    void                     GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;                                                        // 07
    bool                     CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const override;                                                       // 08
    void                     CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const override;               // 09
    hkVector4Comparison      CastRayBundleImpl(const hkpShapeRayBundleCastInput& a_input, hkpShapeRayBundleCastOutput& a_output, const hkVector4Comparison& a_mask) const override;  // 0A

    hkpSingleShapeContainer child;      // 50
    mutable std::int32_t    childSize;  // 60
};
static_assert(sizeof(hkpMoppBvTreeShape) == 0x70, "hkpMoppBvTreeShape size");
