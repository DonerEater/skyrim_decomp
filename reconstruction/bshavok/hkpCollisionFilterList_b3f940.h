// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionFilterList: EXE_RTTI
// hkpCollisionFilter, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpFilterType, kList, type, a_bodyA, a_bodyB, a_container, a_input, a_key, a_keyA, a_keyB, a_shapeA, a_shapeB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// isCollisionEnabled, isCollisionEnabled1, isCollisionEnabled2, numShapeKeyHitsLimitBreached, hkpCollisionInput, hkpShapeRayCastInput, hkpCdBody, hkpShapeContainer, hkpBvTreeShape, hkAabb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the functions start with a capital letter there
// unk30, unk3C, unk40, unk44, unk48, a_aabb, a_capacity, a_filters, a_shapeKeys: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

struct hkpCollisionInput;
struct hkpShapeRayCastInput;
class hkpCdBody;
class hkpShapeContainer;
class hkpBvTreeShape;
struct hkAabb;

// The questions that a filter answers; only their destructors matter here, at their places in the virtual tables.
class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter() {}
};

class hkpShapeCollectionFilter
{
public:
    virtual bool         isCollisionEnabled1(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpShapeContainer& a_shapeB, std::uint32_t a_key) const = 0;
    virtual bool         isCollisionEnabled2(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpShapeContainer& a_shapeA, const hkpShapeContainer& a_shapeB, std::uint32_t a_keyA, std::uint32_t a_keyB) const = 0;
    virtual std::int32_t numShapeKeyHitsLimitBreached(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpBvTreeShape* a_shapeB, hkAabb& a_aabb, std::uint32_t* a_shapeKeys, std::int32_t a_capacity) const = 0;
    virtual ~hkpShapeCollectionFilter() {}
};

class hkpRayShapeCollectionFilter
{
public:
    virtual bool isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;
    virtual ~hkpRayShapeCollectionFilter() {}
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter() {}
};

class hkpCollisionFilter : public hkReferencedObject,
                           public hkpCollidableCollidableFilter,
                           public hkpShapeCollectionFilter,
                           public hkpRayShapeCollectionFilter,
                           public hkpRayCollidableFilter
{
public:
    enum class hkpFilterType : std::uint32_t
    {
        kList = 3
    };

    hkpCollisionFilter();  // callee at 0xb3cda0

    std::uint64_t unk30;  // 30
    hkpFilterType type;   // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
};
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

// Asks a number of other filters, one after the other.
class hkpCollisionFilterList : public hkpCollisionFilter
{
public:
    hkpCollisionFilterList(const hkArray<hkpCollisionFilter*>& a_filters);
    ~hkpCollisionFilterList() override;

    hkArray<hkpCollisionFilter*> unk48;  // 48
};
static_assert(sizeof(hkpCollisionFilterList) == 0x58, "hkpCollisionFilterList size");
