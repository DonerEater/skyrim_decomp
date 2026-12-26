// Source exposure: mixed (sibling decompilation and structures, community declarations, CrashLogger PDB names and pinned image listing).
// Code origin: adapted from the FNV sibling decompilation's hkpWorldObject constructor helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, hkpWorldObject::ctor_140A7F610: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpTypedBroadPhaseHandle, hkpLinkedCollidable, BoundingVolumeData, hkMultiThreadCheck, hkStringPtr, FinishingFlag: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// PropertyArray, CollisionEntries, m_shape, m_shapeKey, m_motion, a_broadPhaseType: GUESS(low)
// finishWorldCollidable, hkStringPtr::Finish: GUESS(low); local names for completion helpers
// BoundingVolumeData (invalidation body): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); bounds invalidation and finishing helpers
// m_parent, m_ownerOffset, m_broadPhaseHandle, m_boundingVolumeData, m_collisionEntries, m_world, m_userData, m_kCollidable, m_multiThreadCheck, m_name, m_properties, m_treeData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkpShape, hkpShapeModifier, hkMotionState, hkpWorld, hkpProperty, hkWorldOperation::Result, hkpWorldObject::SetShape, hkpWorldObject::UpdateShape, hkpWorldObject::GetMotionState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkpCollidable.h:38 (BoundingVolumeData::invalidate) and 106-111
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkpLinkedCollidable.h:35
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkpWorldObject.h:41-48
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworld.cpp:11241 resembles BoundingVolumeData::invalidate
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_o2.cpp:9848 resembles BoundingVolumeData::invalidate
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkStringPtr.h:16 (analogous nonthrowing flag constructor)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/FinishingFlag.h:3
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworldobject.cpp:169
#pragma once

#include <cstdint>
#include <cstddef>
#include "hkReferencedObject.h"

class FinishingFlag
{
public:
    int m_bFinishing;
};

struct hkpTypedBroadPhaseHandle
{
    std::uint32_t m_id;
    char m_type;
    char m_ownerOffset;
    char m_objectQualityType;
    std::uint32_t collisionFilterInfo;

    // Record the owner as a displacement from this object.
    void SetOwnerPointer(void* owner)
    {
        m_ownerOffset = static_cast<char>(reinterpret_cast<char*>(owner) - reinterpret_cast<char*>(this));
    }
};

struct BoundingVolumeData
{
    std::uint32_t m_min[3];
    std::uint8_t m_expansionMin[3];
    std::uint32_t m_max[3];
    std::uint8_t m_expansionMax[3];
    std::uint16_t m_uiNumChildShapeAabbs;
    std::uint16_t m_uiCapacityChildShapeAabbs;
    void* m_pChildShapeAabbs;
    void* m_pChildShapeKeys;

    // Make the first lower bound exceed the upper bound.
    void invalidate()
    {
        m_min[0] = 1;
        m_max[0] = 0;
    }
};

struct CollisionEntries
{
    void* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};

struct hkpLinkedCollidable
{
    void* m_shape;
    std::uint32_t m_shapeKey;
    void* m_motion;
    void* m_parent;
    char m_ownerOffset;
    std::uint8_t m_forceCollideOntoPpu;
    std::uint16_t m_shapeSizeOnSpu;
    hkpTypedBroadPhaseHandle m_broadPhaseHandle;
    BoundingVolumeData m_boundingVolumeData;
    float m_allowedPenetrationDepth;
    CollisionEntries m_collisionEntries;

    // Record the owner as a displacement from this object.
    void SetOwnerPointer(void* owner)
    {
        m_ownerOffset = static_cast<char>(reinterpret_cast<char*>(owner) - reinterpret_cast<char*>(this));
    }
};

struct hkMultiThreadCheck
{
    std::uint32_t m_threadId;
    int m_stackTraceId;
    std::uint16_t m_markCount;
    std::uint16_t m_markBitStack;
};

struct hkStringPtr
{
    char* m_stringAndFlag;
    // The nonthrowing specification is inferred from the sibling flag constructor.
    void Finish(FinishingFlag flag) throw();
};

class hkpShape;
class hkpShapeModifier;
class hkMotionState;
class hkpWorld;
class hkpProperty;
namespace hkWorldOperation
{
    enum class Result;
}

struct PropertyArray
{
    hkpProperty* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

class hkpWorldObject : public hkReferencedObject
{
public:
    explicit hkpWorldObject(FinishingFlag flag);  // compared: 0xb5dc00
    hkpWorldObject(const hkpShape* a_shape, std::int32_t a_broadPhaseType);  // callee at 0xb5db20
    ~hkpWorldObject() override;
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;
    virtual hkWorldOperation::Result SetShape(const hkpShape* a_shape);
    virtual hkWorldOperation::Result UpdateShape(hkpShapeModifier* a_modifier);
    virtual hkMotionState* GetMotionState() = 0;

    hkpWorld* m_world;  // 10
    std::uint64_t m_userData;  // 18
    hkpLinkedCollidable m_kCollidable;  // 20
    hkMultiThreadCheck m_multiThreadCheck;  // A0
    hkStringPtr m_name;  // B0
    PropertyArray m_properties;  // B8
    void* m_treeData;  // C8
};
static_assert(offsetof(hkpWorldObject, m_kCollidable) == 0x20, "collidable offset");
static_assert(offsetof(hkpWorldObject, m_multiThreadCheck) == 0xA0, "multiThreadCheck offset");
static_assert(offsetof(hkpWorldObject, m_name) == 0xB0, "name offset");
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");
