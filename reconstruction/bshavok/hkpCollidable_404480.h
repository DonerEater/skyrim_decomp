// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling names through the included headers; sibling symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing; class and member names from the labelled community sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, userData, bhkShape, materialID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCdBody, shape, shapeKey, motion, parent, hkpCollidable, shapeSizeOnSpu, broadPhaseHandle, hkpTypedBroadPhaseHandle, id, type, objectQualityType, collisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollidable::ownerOffset, hkpTypedBroadPhaseHandle::ownerOffset, forceCollideOntoPpu, allowedPenetrationDepth: CRASHLOGGER_PDB(59818@2026.10.24)
// TES, NiPoint3: declared in bsmain/TES.h, labelled there
// GetMaterialAt404480, GetFallbackMaterial1051d50, g_tes32303b8, kLayerMask, kLayerGround, a_collidable, a_point, unk00, unk0C, unk30, unk07, unk6C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bsmain/TES.h"

// The game's wrapper of a Havok shape. Partial view: the bases are left out as bytes.
class bhkShape
{
public:
    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t materialID;   // 20
};
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape::materialID offset");

// Partial view of the Havok shape: the wrapper stands in the user data.
class hkpShape
{
public:
    std::uint8_t unk00[0x10];  // 00
    bhkShape*    userData;     // 10
};
static_assert(offsetof(hkpShape, userData) == 0x10, "hkpShape::userData offset");

// A shape in the collision tree; a part of a larger shape points at the body it belongs to.
struct hkpCdBody
{
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    std::uint32_t    unk0C;     // 0C
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};
static_assert(sizeof(hkpCdBody) == 0x20, "hkpCdBody size");

struct hkpTypedBroadPhaseHandle
{
    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint8_t  unk07;                // 07
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0x0C, "hkpTypedBroadPhaseHandle size");

// The root of such a tree: it also has a place in the broad phase.
struct hkpCollidable : hkpCdBody
{
    // The collision layer stands in the low bits of the filter info.
    static constexpr std::uint32_t kLayerMask = 0x7F;
    static constexpr std::uint32_t kLayerGround = 0x11;

    std::int8_t              ownerOffset;              // 20
    std::uint8_t             forceCollideOntoPpu;      // 21
    std::uint16_t            shapeSizeOnSpu;           // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;         // 24
    std::uint8_t             unk30[0x38];              // 30
    float                    allowedPenetrationDepth;  // 68
    std::uint32_t            unk6C;                    // 6C
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");
static_assert(sizeof(hkpCollidable) == 0x70, "hkpCollidable size");

extern TES* g_tes32303b8;

// Finds a material in another way when neither the shape nor the land gives one.
std::uint32_t GetFallbackMaterial1051d50(const hkpCdBody* a_collidable, const NiPoint3& a_point);  // callee at 0x1051d50

// The material of a collision body at a point of the world.
std::uint32_t GetMaterialAt404480(const hkpCdBody* a_collidable, const NiPoint3& a_point);  // compared: 0x404480
