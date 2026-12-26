// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB layouts, also through hkbNode.h).
// Code origin: written from the pinned image listing; the form follows the merged hkpSimulation::FinishLoadedObject (reconstruction/bshavok/hkpSimulation_b514a0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintCollisionFilter: STANDIN EXE_RTTI; the class of the tables that its constructor stores
// hkpPairCollisionFilter, hkpCollisionFilter, hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpConstraintListener: STANDIN EXE_RTTI; its bases at the offsets the type information gives; the merged headers that declare them have no constructors for loaded objects
// hkpBvTreeShape, hkpCdBody, hkpShape, hkpShapeContainer, hkAabb, hkpCollisionInput, hkpShapeRayCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as parameter types
// NumShapeKeyHitsLimitBreached, a_input, a_bodyA, a_bodyB, a_shapeB, a_AABB, a_shapeKeysInOut, a_shapeKeysCapacity, a_container, a_keyA, a_keyB, a_key: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsMemberCollisionEnabled, IsChildCollisionEnabled, IsRayCollisionEnabled, a_body, a_collectionBody, a_shape, a_containerA, a_containerB: GUESS(low); names, slot order and parameters as in the merged bshavok/hkpCdBody_b3fce0.h, whose compared users are 0xba5900, 0xb3fce0 and 0xb3fe80
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24); only named as a return type
// PairMap_b504e0, elements, numElements, hashMod, unk30, unk48, unk58: STANDIN GUESS(low); the map is typed after the merged reconstruction/unmapped/support/hkMapBase_ac5550.h
// FinishLoadedObject, a_object, a_finishing, a_flag, flag: GUESS(low); named for what the body does
// hkReferencedObject, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

class hkpBvTreeShape;
class hkpCdBody;
class hkpShape;
class hkpShapeContainer;
struct hkAabb;
struct hkBool;
struct hkpCollisionInput;
struct hkpShapeRayCastInput;

// The four small filter interfaces. Only their tables matter here. The two collidable filters begin with the destructor; their later slot is left out.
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

// Told about constraints.
class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener();
};

class hkpCollisionFilter :
    public hkReferencedObject,
    public hkpCollidableCollidableFilter,
    public hkpShapeCollectionFilter,
    public hkpRayShapeCollectionFilter,
    public hkpRayCollidableFilter
{
public:
    // Leaves the loaded data as it is.
    hkpCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    std::uint64_t unk30[3];  // 30
};
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

// A hash map that starts without elements.
struct PairMap_b504e0
{
    void*        elements = nullptr;  // 00
    std::int32_t numElements = 0;     // 08
    std::int32_t hashMod = -1;        // 0C
};
static_assert(sizeof(PairMap_b504e0) == 0x10, "PairMap_b504e0 size");

class hkpPairCollisionFilter : public hkpCollisionFilter
{
public:
    // Empties the map, which is not saved; the pointer after it stays as loaded.
    hkpPairCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkpCollisionFilter(a_flag) {}

    PairMap_b504e0 unk48;  // 48
    void*          unk58;  // 58
};
static_assert(sizeof(hkpPairCollisionFilter) == 0x60, "hkpPairCollisionFilter size");

class hkpConstraintCollisionFilter : public hkpPairCollisionFilter, public hkpConstraintListener
{
public:
    // Adds nothing to what the bases do.
    hkpConstraintCollisionFilter(hkFinishLoadedObjectFlag a_flag) : hkpPairCollisionFilter(a_flag) {}

    // Used on an object that was loaded from a file.
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xb504e0
};
static_assert(sizeof(hkpConstraintCollisionFilter) == 0x68, "the size its deleting destructor frees");
