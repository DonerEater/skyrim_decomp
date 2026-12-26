// Source exposure: mixed (image RTTI; CrashLogger PDB names; Fallout 4 PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Havok SDK source was used; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SpecificItemCollector, hkpClosestRayHitCollector, hkpRayHitCollector: EXE_RTTI
// hkpClosestRayHitCollector::AddRayHit, hkpCdBody, parent, hkpCollidable, broadPhaseHandle, hkpTypedBroadPhaseHandle, type, ownerOffset, objectQualityType, forceCollideOntoPpu, shapeSizeOnSpu, collisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// SpecificItemCollector::AddRayHit, hkpShapeRayCastCollectorOutput, hitFraction, CFilter, filter: CRASHLOGGER_PDB(59818@2026.10.24)
// minHitFraction: SYMBOLS(fo4-pdb)
// GetRootCollidable, unk00, unk08, unk0C, unk14, unk24, unk28, unk2D, unk78: GUESS(low)
#pragma once

#include <cstdint>

// Collision filter word: the layer in the low seven bits, the group in the high half.
struct CFilter
{
    std::uint32_t filter;
};

struct hkpCollidable;

struct hkpCdBody
{
    // Follows the parent links up to the collidable that owns the whole shape hierarchy.
    const hkpCollidable* GetRootCollidable() const;

    // 00
    std::uint8_t unk00[0x18];
    // 18
    const hkpCdBody* parent;
};

struct hkpTypedBroadPhaseHandle
{
    // 00
    std::uint32_t unk00;
    // 04
    std::int8_t type;
    // 05
    std::int8_t ownerOffset;
    // 06
    std::int8_t objectQualityType;
    // 08
    CFilter collisionFilterInfo;
};

struct hkpCollidable : hkpCdBody
{
    // 20
    std::int8_t ownerOffset;
    // 21
    std::uint8_t forceCollideOntoPpu;
    // 22
    std::uint16_t shapeSizeOnSpu;
    // 24
    hkpTypedBroadPhaseHandle broadPhaseHandle;
};

static_assert(0x0C == sizeof(hkpTypedBroadPhaseHandle), "handle keeps its filter at 0x8");
static_assert(0x30 == sizeof(hkpCollidable), "collidable ends with its handle here");

inline const hkpCollidable* hkpCdBody::GetRootCollidable() const
{
    const hkpCdBody* body = this;
    while (body->parent) {
        body = body->parent;
    }
    return static_cast<const hkpCollidable*>(body);
}

struct hkpShapeRayCastCollectorOutput
{
    // 00
    float unk00[4];
    // 10
    float hitFraction;
    // 14
    std::uint8_t unk14[0xC];
};

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hit) = 0;

    // 08
    float unk08;
    // 0C
    std::uint32_t unk0C;
};

class hkpClosestRayHitCollector : public hkpRayHitCollector
{
public:
    void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hit) override;

    // 10
    std::uint8_t unk10[0x60];
};

class SpecificItemCollector : public hkpClosestRayHitCollector
{
public:
    // Keeps a hit only if it is far enough along the ray and its body may collide with the filter.
    void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hit) override;  // compared: 0x4042f0

    // 70
    CFilter filter;
    // 74
    float minHitFraction;
    // 78
    std::uint64_t unk78;
};
static_assert(0x80 == sizeof(SpecificItemCollector), "collector adds a filter and a threshold");
