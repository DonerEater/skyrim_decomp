// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpCollisionFilter, hkpFilterType, hkpCdBody, hkpBroadPhaseHandle, hkpTypedBroadPhaseHandle, hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with their virtual functions, parameters and members, except: the function Init of hkpCollisionFilter is not declared, and the functions declared bool there return hkBool here
// The order of the two IsCollisionEnabled overloads of hkpShapeCollectionFilter: OBSERVED; the listings show the one with two keys in slot 00; the community declaration numbers them 1 and 2
// hkpCollisionFilterList: EXE_RTTI
// filters, unk30, unk3C, GetOwnerCollidable, GetRootCollidable: GUESS(low)
// hkBool: from hkBool.h, labelled there
#pragma once

#include "hkBool.h"
#include "hkpFastMeshShape_c79340.h"

// Partial declarations for the units of this batch: other units of these classes still keep their own.

class hkpBvTreeShape;
struct hkpCollisionInput;
struct hkpWorldRayCastInput;

class hkpCdBody
{
public:
    const hkpShape* shape;    // 00
    hkpShapeKey shapeKey;     // 08
    std::uint32_t pad0C;      // 0C
    const void* motion;       // 10
    const hkpCdBody* parent;  // 18
};
static_assert(sizeof(hkpCdBody) == 0x20, "hkpCdBody size");

class hkpBroadPhaseHandle
{
public:
    std::uint32_t id;  // 00
};

class hkpCollidable;

class hkpTypedBroadPhaseHandle : public hkpBroadPhaseHandle
{
public:
    // The handle is a member of its collidable, ownerOffset bytes behind the start.
    const hkpCollidable* GetOwnerCollidable() const
    {
        // RULE-EXCEPTION: R4, the handle stores the distance to its owner, so the address is computed from it.
        return reinterpret_cast<const hkpCollidable*>(reinterpret_cast<const char*>(this) + ownerOffset);
    }

    std::int8_t type;                   // 04
    std::int8_t ownerOffset;            // 05
    std::int8_t objectQualityType;      // 06
    std::int8_t pad7;                   // 07
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0xC, "hkpTypedBroadPhaseHandle size");

class hkpCollidable : public hkpCdBody
{
public:
    std::int8_t ownerOffset;                    // 20
    std::uint8_t forceCollideOntoPpu;           // 21
    std::uint16_t shapeSizeOnSpu;               // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;  // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

// The outermost body of a chain of child bodies is the collidable that holds the filter information.
inline const hkpCollidable& GetRootCollidable(const hkpCdBody& a_body)
{
    const hkpCdBody* body = &a_body;
    while (body->parent) {
        body = body->parent;
    }
    return *static_cast<const hkpCollidable*>(body);
}

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();                                                                      // 00
    virtual hkBool IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const = 0;  // 01
};

class hkpShapeCollectionFilter
{
public:
    // The compiler places overloads in reverse order: the second one is slot 00, the first one slot 01.
    virtual hkBool IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                                      const hkpShapeContainer& a_shapeB, hkpShapeKey a_key) const = 0;
    virtual hkBool IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                                      const hkpShapeContainer& a_shapeA, const hkpShapeContainer& a_shapeB,
                                      hkpShapeKey a_keyA, hkpShapeKey a_keyB) const = 0;
    virtual std::int32_t NumShapeKeyHitsLimitBreached(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA,
                                                      const hkpCdBody& a_bodyB, const hkpBvTreeShape* a_shapeB, hkAabb& a_AABB,
                                                      hkpShapeKey* a_shapeKeysInOut, std::int32_t a_shapeKeysCapacity) const = 0;  // 02
    virtual ~hkpShapeCollectionFilter();                                                                                          // 03
};

class hkpRayShapeCollectionFilter
{
public:
    virtual hkBool IsCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShapeContainer& a_container, hkpShapeKey a_key) const = 0;  // 00
    virtual ~hkpRayShapeCollectionFilter();                                                                                                    // 01
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter();                                                                                   // 00
    virtual hkBool IsCollisionEnabled(const hkpWorldRayCastInput& a_input, const hkpCollidable& a_collidable) const = 0;  // 01
};

enum class hkpFilterType : std::uint32_t;

// The bases are in the order the run-time type information records.
class hkpCollisionFilter : public hkReferencedObject,
                           public hkpCollidableCollidableFilter,
                           public hkpShapeCollectionFilter,
                           public hkpRayShapeCollectionFilter,
                           public hkpRayCollidableFilter
{
public:
    // The filters here are asked about shape pairs only.
    using hkpShapeCollectionFilter::IsCollisionEnabled;

    std::uint32_t unk30[2];  // 30
    hkpFilterType type;      // 38
    std::uint32_t unk3C[3];  // 3C
};
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

// Lets a pair collide only when every filter of the list does.
class hkpCollisionFilterList : public hkpCollisionFilter
{
public:
    hkBool IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                              const hkpShapeContainer& a_shapeA, const hkpShapeContainer& a_shapeB,
                              hkpShapeKey a_keyA, hkpShapeKey a_keyB) const override;

    hkArray<const hkpCollisionFilter*> filters;  // 48
};
static_assert(sizeof(hkpCollisionFilterList) == 0x58, "hkpCollisionFilterList size");
