// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// hkpLinkedCollidable_b5dca0, hkpCollidable_b5dca0, hkpCdBody_b5dca0, hkpTypedBroadPhaseHandle_b5dca0, m_shape, m_shapeKey, m_motion, m_parent, m_ownerOffset, m_forceCollideOntoPpu, m_shapeSizeOnSpu, m_broadPhaseHandle, m_boundingVolumeData, m_allowedPenetrationDepth, m_collisionEntries, m_id, m_type, m_objectQualityType, m_collisionFilterInfo, m_min, m_expansionMin, m_expansionShift, m_max, m_expansionMax, m_numChildShapeAabbs, m_capacityChildShapeAabbs, m_childShapeAabbs, m_childShapeKeys: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpLinkedCollidable
// BoundingVolumeData_b5dca0, CollisionEntryArray_b5dca0, SetOwner, data, size, capacityAndFlags, unk1F, unk24, a_shape, a_motion, a_type, a_owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpTypedBroadPhaseHandle_b5dca0
{
    hkpTypedBroadPhaseHandle_b5dca0(std::int8_t a_type)
    {
        m_id = 0;
        m_type = a_type;
        m_collisionFilterInfo = 0;
        m_ownerOffset = 127;
        m_objectQualityType = -1;
    }

    void SetOwner(const void* a_owner)
    {
        m_ownerOffset = static_cast<std::int8_t>(
            reinterpret_cast<const char*>(a_owner) - reinterpret_cast<const char*>(this));
    }

    std::uint32_t m_id;                   // 00
    std::int8_t   m_type;                 // 04
    std::int8_t   m_ownerOffset;          // 05
    std::int8_t   m_objectQualityType;    // 06
    std::uint32_t m_collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle_b5dca0) == 0x0C, "hkpTypedBroadPhaseHandle size");

struct BoundingVolumeData_b5dca0
{
    BoundingVolumeData_b5dca0();

    std::uint32_t  m_min[3];                   // 00
    std::uint8_t   m_expansionMin[3];          // 0C
    std::uint8_t   m_expansionShift;           // 0F
    std::uint32_t  m_max[3];                   // 10
    std::uint8_t   m_expansionMax[3];          // 1C
    std::uint8_t   unk1F;                      // 1F
    std::uint16_t  m_numChildShapeAabbs;       // 20
    std::uint16_t  m_capacityChildShapeAabbs;  // 22
    std::uint32_t  unk24;                      // 24
    void*          m_childShapeAabbs;          // 28
    std::uint32_t* m_childShapeKeys;           // 30
};
static_assert(sizeof(BoundingVolumeData_b5dca0) == 0x38, "BoundingVolumeData size");

struct CollisionEntryArray_b5dca0
{
    CollisionEntryArray_b5dca0() :
        data(nullptr),
        size(0),
        capacityAndFlags(static_cast<std::int32_t>(0x80000000U))
    {}

    void*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(CollisionEntryArray_b5dca0) == 0x10, "CollisionEntryArray size");

// Stand-in base view of hkpCdBody.
class hkpCdBody_b5dca0
{
public:
    hkpCdBody_b5dca0(void* a_shape, void* a_motion)
    {
        m_shape = a_shape;
        m_motion = a_motion;
        m_parent = nullptr;
        m_shapeKey = 0xFFFFFFFFU;
    }

    void*         m_shape;     // 00
    std::uint32_t m_shapeKey;  // 08
    void*         m_motion;    // 10
    void*         m_parent;    // 18
};

// Stand-in base view of hkpCollidable.
class hkpCollidable_b5dca0 : public hkpCdBody_b5dca0
{
public:
    hkpCollidable_b5dca0(void* a_shape, void* a_motion, std::int8_t a_type) :
        hkpCdBody_b5dca0(a_shape, a_motion),
        m_ownerOffset(0),
        m_broadPhaseHandle(a_type),
        m_boundingVolumeData(),
        m_allowedPenetrationDepth(-1.0f)
    {
        m_broadPhaseHandle.SetOwner(this);
        m_shapeSizeOnSpu = 0;
        m_forceCollideOntoPpu = 8;
    }

    std::int8_t                     m_ownerOffset;              // 20
    std::uint8_t                    m_forceCollideOntoPpu;      // 21
    std::uint16_t                   m_shapeSizeOnSpu;           // 22
    hkpTypedBroadPhaseHandle_b5dca0 m_broadPhaseHandle;         // 24
    BoundingVolumeData_b5dca0       m_boundingVolumeData;       // 30
    float                           m_allowedPenetrationDepth;  // 68
};

// Stand-in view of hkpLinkedCollidable for its constructor.
class hkpLinkedCollidable_b5dca0 : public hkpCollidable_b5dca0
{
public:
    hkpLinkedCollidable_b5dca0(void* a_shape, void* a_motion, std::int8_t a_type);

    CollisionEntryArray_b5dca0      m_collisionEntries;         // 70
};
static_assert(offsetof(hkpLinkedCollidable_b5dca0, m_broadPhaseHandle) == 0x24, "m_broadPhaseHandle offset");
static_assert(offsetof(hkpLinkedCollidable_b5dca0, m_boundingVolumeData) == 0x30, "m_boundingVolumeData offset");
static_assert(offsetof(hkpLinkedCollidable_b5dca0, m_allowedPenetrationDepth) == 0x68, "m_allowedPenetrationDepth offset");
static_assert(offsetof(hkpLinkedCollidable_b5dca0, m_collisionEntries) == 0x70, "m_collisionEntries offset");
