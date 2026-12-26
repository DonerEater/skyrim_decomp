// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names, also through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGskBaseAgent: EXE_RTTI
// hkpCdBody, hkpCollidable, shape, shapeKey, motion, parent, allowedPenetrationDepth, hkpTypedBroadPhaseHandle, id, type, ownerOffset, objectQualityType, collisionFilterInfo, BoundingVolumeData, min, expansionMin, expansionShift, max, expansionMax, numChildShapeAabbs, capacityChildShapeAabbs, childShapeAabbs, childShapeKeys, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, boundingVolumeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpCollisionAgent, hkpIterativeLinearCastAgent: EXE_RTTI
// hkpGskCache, vertices, dimA, dimB, bitField_A, gskFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// initTriangle, init, setMulInverseMul, getRoot, root, relative, shapeA, shapeB, depthA, depthB, a_bodyA, a_bodyB, unk10, unk18, unk24, unk28, unk30, a_contactMgr, a_shapeA, a_shapeB, a_transform: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape_c56dc0.h"
#include "bshavok/hkpConstraintData_b4f760.h"

// A shape at a place in the world; a part of a larger shape has a parent.
class hkpCdBody
{
public:
    // The body that this one is a part of, at any depth.
    const hkpCdBody* getRoot() const
    {
        const hkpCdBody* root = this;
        while (root->parent) {
            root = root->parent;
        }
        return root;
    }

    const hkpShape*    shape;     // 00
    std::uint32_t      shapeKey;  // 08
    const hkTransform* motion;    // 10
    const hkpCdBody*   parent;    // 18
};

// The place of an object in the broad phase.
class hkpTypedBroadPhaseHandle
{
public:
    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0xC, "hkpTypedBroadPhaseHandle size");

class hkpCollidable : public hkpCdBody
{
public:
    // The box of the shape, and of its children when it has some.
    struct BoundingVolumeData
    {
        std::uint32_t  min[3];                   // 00
        std::uint8_t   expansionMin[3];          // 0C
        std::uint8_t   expansionShift;           // 0F
        std::uint32_t  max[3];                   // 10
        std::uint8_t   expansionMax[3];          // 1C
        std::uint16_t  numChildShapeAabbs;       // 20
        std::uint16_t  capacityChildShapeAabbs;  // 22
        void*          childShapeAabbs;          // 28
        std::uint32_t* childShapeKeys;           // 30
    };
    static_assert(sizeof(BoundingVolumeData) == 0x38, "BoundingVolumeData size");

    std::int8_t              ownerOffset;              // 20
    std::uint8_t             forceCollideOntoPpu;      // 21
    std::uint16_t            shapeSizeOnSpu;           // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;         // 24
    BoundingVolumeData       boundingVolumeData;       // 30
    float                    allowedPenetrationDepth;  // 68
};

// The corners of two convex shapes that were nearest to each other in the last step.
struct hkpGskCache
{
    void initTriangle(const hkpShape* a_shapeA, const hkpShape* a_shapeB, const hkTransform& a_transform);  // callee at 0xc95900
    void init(const hkpShape* a_shapeA, const hkpShape* a_shapeB, const hkTransform& a_transform);          // callee at 0xc95760

    std::uint16_t vertices[4];  // 00
    std::uint8_t  dimA;         // 08
    std::uint8_t  dimB;         // 09
    std::uint8_t  bitField_A;   // 0A
    std::uint8_t  gskFlags;     // 0B
};
static_assert(sizeof(hkpGskCache) == 0xC, "hkpGskCache size");

// Finds the contacts between two shapes in every step.
class hkpCollisionAgent : public hkReferencedObject
{
public:
    hkpCollisionAgent(void* a_contactMgr) : unk10(a_contactMgr) {}

    void* unk10;  // 10
};

class hkpIterativeLinearCastAgent : public hkpCollisionAgent
{
public:
    hkpIterativeLinearCastAgent(void* a_contactMgr) : hkpCollisionAgent(a_contactMgr) {}
};

// The base of the agents for two convex shapes.
class hkpGskBaseAgent : public hkpIterativeLinearCastAgent
{
public:
    hkpGskBaseAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, void* a_contactMgr);
    ~hkpGskBaseAgent() override;

    hkpGskCache unk18;  // 18
    float       unk24;  // 24
    float       unk28;  // 28
    hkVector4   unk30;  // 30, the separating plane
};
static_assert(sizeof(hkpGskBaseAgent) == 0x40, "hkpGskBaseAgent size");
