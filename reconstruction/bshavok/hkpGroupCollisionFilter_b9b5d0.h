// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB layouts, also through hkbNode.h; the pinned image listing).
// Code origin: written from the pinned image listing; the function follows the merged bshavok/hkaFootstepAnalysisInfoContainer_bfaf70.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGroupCollisionFilter: EXE_RTTI STANDIN; the class of the five tables that its constructor stores
// hkpCollisionFilter, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two collidable filters declare only the destructor, which is their first slot
// hkpBvTreeShape, hkpCdBody, hkpShape, hkpShapeContainer, hkAabb, hkpCollisionInput, hkpShapeRayCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as parameter types
// NumShapeKeyHitsLimitBreached, a_input, a_bodyA, a_bodyB, a_shapeB, a_AABB, a_shapeKeysInOut, a_shapeKeysCapacity, a_container, a_keyA, a_keyB, a_key: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsMemberCollisionEnabled, IsChildCollisionEnabled, IsRayCollisionEnabled, a_body, a_collectionBody, a_shape, a_containerA, a_containerB: GUESS(low); names, slot order and parameters as in the merged bshavok/hkpCdBody_b3fce0.h, whose compared users are 0xba5900, 0xb3fce0 and 0xb3fe80
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24); only named as a return type
// unk30, unk3C, unk48: GUESS(low); named by offset
// FinishLoadedObject: GUESS(low); named for what the body does
// a_object, a_finishing, a_flag, flag: GUESS(low)
// hkReferencedObject, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode.h"

class hkpBvTreeShape;
class hkpCdBody;
class hkpShape;
class hkpShapeContainer;
struct hkAabb;
struct hkBool;
struct hkpCollisionInput;
struct hkpShapeRayCastInput;

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();
};

class hkpShapeCollectionFilter
{
public:
    // Two shapes, one from each collection.
    virtual hkBool IsMemberCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const;  // 00
    // A shape and a member of a collection.
    virtual hkBool IsChildCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const;  // 01
    virtual std::int32_t NumShapeKeyHitsLimitBreached(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpBvTreeShape* a_shapeB, hkAabb& a_AABB, std::uint32_t* a_shapeKeysInOut, std::int32_t a_shapeKeysCapacity) const;  // 02
    virtual ~hkpShapeCollectionFilter();  // 03
};

class hkpRayShapeCollectionFilter
{
public:
    virtual hkBool IsRayCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const;  // 00
    virtual ~hkpRayShapeCollectionFilter();  // 01
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter();
};

class hkpCollisionFilter :
    public hkReferencedObject,             // 00
    public hkpCollidableCollidableFilter,  // 10
    public hkpShapeCollectionFilter,       // 18
    public hkpRayShapeCollectionFilter,    // 20
    public hkpRayCollidableFilter          // 28
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}
    ~hkpCollisionFilter() override;

    std::uint64_t unk30;     // 30
    std::uint32_t type;      // 38
    std::uint32_t unk3C[3];  // 3C
};
static_assert(offsetof(hkpCollisionFilter, type) == 0x38, "type offset");
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

class hkpGroupCollisionFilter : public hkpCollisionFilter
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpGroupCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkpCollisionFilter(a_flag) {}
    ~hkpGroupCollisionFilter() override;

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb9b5d0

    std::uint64_t unk48[17];  // 48
};
static_assert(sizeof(hkpGroupCollisionFilter) == 0xD0, "the size its deleting destructor passes to the delete");
