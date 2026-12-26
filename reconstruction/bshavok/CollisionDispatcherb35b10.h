// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layouts; community declarations through the included headers; the pinned image listing; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollisionDispatcherb35b10: GUESS(low) STANDIN; the hkpCollisionDispatcher view of hkpBvAgent_c7b510.h with the two queries added
// CollisionDispatcherb35b10::GetClosestPoints, CollisionDispatcherb35b10::GetPenetrations, a_shapeA, a_motionA, a_shapeB, a_motionB, a_tolerance, a_collector: GUESS(low); named by the AgentFuncs member each query calls
// NullCollisionFilterb35b10: STANDIN EXE_RTTI; the image's hkpNullCollisionFilter, on the merged hkpCollisionFilter
// ConvexListFilterb35b10: STANDIN EXE_RTTI; the image's hkpDefaultConvexListFilter, straight on hkReferencedObjectInlineView
// ConvexListFilterb35b10::Unk_03: GUESS(low); the slot in which the filter answers
// CdBodyb35b10, Collidableb35b10, BroadPhaseHandleb35b10, CollisionInputb35b10: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpCdBody, hkpCollidable, hkpTypedBroadPhaseHandle and hkpCollisionInput, whose merged declarations lack these members or constructors
// shape, shapeKey, motion, parent, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, allowedPenetrationDepth, id, type, objectQualityType, collisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// dispatcher, weldClosestPoints, forceAcceptContactPoints, tolerance, filter, convexListFilter, createPredictiveAgents: CRASHLOGGER_PDB(59818@2026.10.24)
// boundingVolumeData, SetOwner, kInitialPpuFlag, kInvalidOwnerOffset, a_owner, a_shape, a_motion, unk2C: GUESS(low)
// hkpCollisionFilter, its bases and the virtual functions overridden here, hkpShape_c7b2b0, kInvalidShapeKey, hkpCollisionDispatcher_c7b510, TinyLeafObjb3b520, Functionb3b520: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpBvAgent_c7b510.h"
#include "bshavok/hkpCollisionFilter.h"
#include "unmapped/support/FreeFunction_b3b520.h"

// The filter that the image names the null filter.
class NullCollisionFilterb35b10 : public hkpCollisionFilter
{
public:
    NullCollisionFilterb35b10() { type = 1; }

    bool IsCollisionEnabled(const ResearchLayouts::CollidableLayout&, const ResearchLayouts::CollidableLayout&) const override;
    bool IsCollisionEnabled1(const ResearchLayouts::CollisionInputLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::ShapeContainerLayout&, std::uint32_t) const override;
    bool IsCollisionEnabled2(const ResearchLayouts::CollisionInputLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::ShapeContainerLayout&, const ResearchLayouts::ShapeContainerLayout&, std::uint32_t, std::uint32_t) const override;
    std::int32_t NumShapeKeyHitsLimitBreached(const ResearchLayouts::CollisionInputLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::CollisionBodyLayout&, const ResearchLayouts::BvTreeShapeLayout*, ResearchLayouts::AabbLayout&, std::uint32_t*, std::int32_t) const override;
    bool IsCollisionEnabled(const ResearchLayouts::ShapeRayCastInputLayout&, const ResearchLayouts::ShapeContainerLayout&, std::uint32_t) const override;
    bool IsCollisionEnabled(const ResearchLayouts::WorldRayCastInputLayout&, const ResearchLayouts::CollidableLayout&) const override;
};
static_assert(sizeof(NullCollisionFilterb35b10) == 0x48, "NullCollisionFilterb35b10 size");

class ConvexListFilterb35b10 : public hkReferencedObjectInlineView
{
public:
    virtual void Unk_03() const;  // 03
};

// What the broad phase knows of a collidable.
struct BroadPhaseHandleb35b10
{
    static constexpr std::int8_t kInvalidOwnerOffset = 127;

    BroadPhaseHandleb35b10() :
        id(0)
    {
        type = 0;
        ownerOffset = kInvalidOwnerOffset;
        collisionFilterInfo = 0;
        objectQualityType = -1;
    }

    // The owner is kept as its distance from the handle.
    void SetOwner(const void* a_owner)
    {
        ownerOffset = static_cast<std::int8_t>(static_cast<const char*>(a_owner) - reinterpret_cast<const char*>(this));
    }

    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(BroadPhaseHandleb35b10) == 0xC, "BroadPhaseHandleb35b10 size");

// A shape and where it is.
struct CdBodyb35b10
{
    CdBodyb35b10(const hkpShape_c7b2b0* a_shape, const void* a_motion) :
        shape(a_shape),
        motion(a_motion),
        parent(nullptr)
    {
        shapeKey = kInvalidShapeKey;
    }

    const hkpShape_c7b2b0* shape;     // 00
    std::uint32_t          shapeKey;  // 08
    const void*            motion;    // 10
    const CdBodyb35b10*    parent;    // 18
};
static_assert(sizeof(CdBodyb35b10) == 0x20, "CdBodyb35b10 size");

struct Collidableb35b10 : public CdBodyb35b10
{
    // The flag every new collidable starts with. What it asks for is not known.
    static constexpr std::uint8_t kInitialPpuFlag = 8;

    Collidableb35b10(const hkpShape_c7b2b0* a_shape, const void* a_motion) :
        CdBodyb35b10(a_shape, a_motion),
        ownerOffset(0)
    {
        Functionb3b520(&boundingVolumeData);
        allowedPenetrationDepth = -1.0f;
        forceCollideOntoPpu = kInitialPpuFlag;
        shapeSizeOnSpu = 0;
        broadPhaseHandle.SetOwner(this);
    }

    std::int8_t            ownerOffset;              // 20
    std::uint8_t           forceCollideOntoPpu;      // 21
    std::uint16_t          shapeSizeOnSpu;           // 22
    BroadPhaseHandleb35b10 broadPhaseHandle;         // 24
    TinyLeafObjb3b520      boundingVolumeData;       // 30
    float                  allowedPenetrationDepth;  // 68
};
static_assert(sizeof(Collidableb35b10) == 0x70, "Collidableb35b10 size");

class CollisionDispatcherb35b10;

// What an agent is told about a query.
struct CollisionInputb35b10
{
    const CollisionDispatcherb35b10* dispatcher;                // 00
    std::int32_t                     weldClosestPoints;         // 08
    std::int32_t                     forceAcceptContactPoints;  // 0C
    float                            tolerance;                 // 10
    const hkpCollisionFilter*        filter;                    // 18
    const ConvexListFilterb35b10*    convexListFilter;          // 20
    std::int32_t                     createPredictiveAgents;    // 28
    std::uint8_t                     unk2C[0x34];               // 2C
};
static_assert(offsetof(CollisionInputb35b10, tolerance) == 0x10, "CollisionInputb35b10::tolerance offset");
static_assert(sizeof(CollisionInputb35b10) == 0x60, "CollisionInputb35b10 size");

class CollisionDispatcherb35b10 : public hkpCollisionDispatcher_c7b510
{
public:
    // Finds the closest points of two shapes, each given with its motion.
    void GetClosestPoints(const hkpShape_c7b2b0* a_shapeA, const void* a_motionA, const hkpShape_c7b2b0* a_shapeB, const void* a_motionB, float a_tolerance, hkpCdPointCollector& a_collector) const;  // compared: 0xb35b10

    // Finds whether two shapes, each given with its motion, penetrate.
    void GetPenetrations(const hkpShape_c7b2b0* a_shapeA, const void* a_motionA, const hkpShape_c7b2b0* a_shapeB, const void* a_motionB, float a_tolerance, hkpCdBodyPairCollector& a_collector) const;  // compared: 0xb35cf0
};
