// Source exposure: mixed (community declarations; sibling declarations and CrashLogger PDB layout through hkBool.h; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionFilterList: EXE_RTTI STANDIN; CrashLogger names both functions after the interfaces they come from
// hkpCollisionFilter, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsCollisionEnabled, a_collidableA, a_collidableB, a_input, a_collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community declarations return bool, the image returns an object
// hkpCollidable, hkpWorldRayCastInput, hkpCollisionFilter::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpBvTreeShape, hkpCdBody, hkpShape, hkpShapeContainer, hkAabb, hkpCollisionInput, hkpShapeRayCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as parameter types
// NumShapeKeyHitsLimitBreached, a_bodyA, a_bodyB, a_shapeB, a_AABB, a_shapeKeysInOut, a_shapeKeysCapacity, a_container, a_keyA, a_keyB, a_key: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsMemberCollisionEnabled, IsChildCollisionEnabled, IsRayCollisionEnabled, a_body, a_collectionBody, a_shape, a_containerA, a_containerB: GUESS(low); names, slot order and parameters as in the merged bshavok/hkpCdBody_b3fce0.h, whose compared users are 0xba5900, 0xb3fce0 and 0xb3fe80
// filters, unk30, unk3C, i: GUESS(low)
// hkArray, hkBool: from bshavok/hkArray.h and bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"
#include "hkReferencedObjectInlineView.h"

class hkpCollidable;
class hkpBvTreeShape;
class hkpCdBody;
class hkpShape;
class hkpShapeContainer;
struct hkAabb;
struct hkpCollisionInput;
struct hkpShapeRayCastInput;
struct hkpWorldRayCastInput;

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();                                                                       // 00
    virtual hkBool IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const = 0;  // 01
};

class hkpShapeCollectionFilter
{
public:
    // Two shapes, one from each collection.
    virtual hkBool IsMemberCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const = 0;  // 00
    // A shape and a member of a collection.
    virtual hkBool IsChildCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;  // 01
    virtual std::int32_t NumShapeKeyHitsLimitBreached(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpBvTreeShape* a_shapeB, hkAabb& a_AABB, std::uint32_t* a_shapeKeysInOut, std::int32_t a_shapeKeysCapacity) const = 0;  // 02
    virtual ~hkpShapeCollectionFilter();  // 03
};

class hkpRayShapeCollectionFilter
{
public:
    virtual hkBool IsRayCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;  // 00
    virtual ~hkpRayShapeCollectionFilter();  // 01
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter();                                                                             // 00
    virtual hkBool IsCollisionEnabled(const hkpWorldRayCastInput& a_input, const hkpCollidable& a_collidable) const = 0;  // 01
};

class hkpCollisionFilter :
    public hkReferencedObjectInlineView,   // 00
    public hkpCollidableCollidableFilter,  // 10
    public hkpShapeCollectionFilter,       // 18
    public hkpRayShapeCollectionFilter,    // 20
    public hkpRayCollidableFilter          // 28
{
public:
    using hkpCollidableCollidableFilter::IsCollisionEnabled;
    using hkpRayCollidableFilter::IsCollisionEnabled;

    std::uint32_t unk30[2];  // 30
    std::uint32_t type;      // 38
    std::uint32_t unk3C[3];  // 3C
};
static_assert(offsetof(hkpCollisionFilter, type) == 0x38, "type offset");
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

// A filter made of other filters.
class hkpCollisionFilterList : public hkpCollisionFilter
{
public:
    hkBool IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const override;   // compared: 0xb3fc60
    hkBool IsCollisionEnabled(const hkpWorldRayCastInput& a_input, const hkpCollidable& a_collidable) const override;  // compared: 0xb3ff20

    hkArray<const hkpCollisionFilter*> filters;  // 48
};
static_assert(offsetof(hkpCollisionFilterList, filters) == 0x48, "filters offset");
