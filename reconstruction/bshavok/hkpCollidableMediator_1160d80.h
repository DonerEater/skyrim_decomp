// Source exposure: mixed (sibling decompilation; CrashLogger PDB layouts; sibling-build symbol names; CommonLibSSE-NG declarations through hkVector4_b06940.h; the pinned image listing).
// Code origin: adapted from the sibling decompilation's function of the same name, with layouts and the rounding read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollidableMediator, hkpCollidableMediator::projectPrimitive, hkKdTreeProjectedEntry: SYMBOLS(tesv-2013-map)
// convertToUint32WithClip, hkpCollidable::getOwner, hkpShape::getAabb: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/util/kdtree/mediator/hkpcollidablemediator_gs_ehsc_nogs_noehsc_variant.cpp:209
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/util/kdtree/mediator/hkpcollidablemediator_gs_ehsc_nogs_noehsc_variant.cpp:228
// hkAabbUint32, hkpCollidable, hkAabb, hkpShape, hkpWorld, hkpWorldObject, hkpBroadPhase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what this function reads is declared
// hkpShape::unkSlot0, hkpShape::unkSlot1, hkpShape::unkSlot2, hkpShape::unkSlot3, hkpShape::unkSlot4, hkpShape::unkSlot5, hkpShape::unkSlot6, a_in, a_offset, a_scale, offsetLow, offsetHigh, scale: GUESS(low)
// a_out, shape, shapeKey, motion, parent, ownerOffset, boundingVolumeData, hkpWorld::broadPhase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kClipHigh20c65f0, kClipLow19ba670, kGridShift, kGridLimit, copyWords, a_collidable, a_entry, minimum, maximum, primitiveId, unk06, unk12: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/continuous/hkpcontinuoussimulation_ehsc_noehsc_variant.cpp:126 resembles getOwner
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1229 resembles getOwner
// body (projectPrimitive): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

// A box on the broad phase's integer grid.
struct hkAabbUint32
{
    std::uint32_t min[3];           // 00
    std::uint8_t  expansionMin[3];  // 0C
    std::uint8_t  expansionShift;   // 0F
    std::uint32_t max[3];           // 10
    std::uint8_t  expansionMax[3];  // 1C
    std::uint8_t  shapeKeyByte;     // 1F
};
static_assert(sizeof(hkAabbUint32) == 0x20, "hkAabbUint32 size");

class hkpShape
{
public:
    virtual void unkSlot0();                                                                            // 00
    virtual void unkSlot1();                                                                            // 01
    virtual void unkSlot2();                                                                            // 02
    virtual void unkSlot3();                                                                            // 03
    virtual void unkSlot4();                                                                            // 04
    virtual void unkSlot5();                                                                            // 05
    virtual void unkSlot6();                                                                            // 06
    virtual void getAabb(const void* a_localToWorld, float a_tolerance, hkAabb& a_out) const;  // 07
};

// The broad phase's mapping from world space to its integer grid.
class hkpBroadPhase
{
public:
    std::uint8_t unk00[0x30];  // 00
    hkVector4    offsetLow;    // 30
    hkVector4    offsetHigh;   // 40
    hkVector4    scale;        // 50
};
static_assert(offsetof(hkpBroadPhase, scale) == 0x50, "hkpBroadPhase::scale offset");

class hkpWorld
{
public:
    std::uint8_t         unk00[0xC8];  // 00
    const hkpBroadPhase* broadPhase;   // C8
};
static_assert(offsetof(hkpWorld, broadPhase) == 0xC8, "hkpWorld::broadPhase offset");

class hkpWorldObject
{
public:
    std::uint8_t    unk00[0x10];  // 00
    const hkpWorld* world;        // 10
};
static_assert(offsetof(hkpWorldObject, world) == 0x10, "hkpWorldObject::world offset");

class hkpCollidable
{
public:
    // The collidable sits inside its owner, which lies this many bytes away.
    const hkpWorldObject* getOwner() const
    {
        // RULE-EXCEPTION: R4, the distance to the owner is a value stored in the object, so no member access can express it
        return reinterpret_cast<const hkpWorldObject*>(reinterpret_cast<const char*>(this) + ownerOffset);
    }

    const hkpShape* shape;               // 00
    std::uint32_t   shapeKey;            // 08
    const void*     motion;              // 10
    const void*     parent;              // 18
    std::int8_t     ownerOffset;         // 20
    std::uint8_t    unk21[0xF];          // 21
    hkAabbUint32    boundingVolumeData;  // 30
};
static_assert(offsetof(hkpCollidable, ownerOffset) == 0x20, "hkpCollidable::ownerOffset offset");
static_assert(offsetof(hkpCollidable, boundingVolumeData) == 0x30, "hkpCollidable::boundingVolumeData offset");

// One primitive's box as the tree builder sorts it.
struct hkKdTreeProjectedEntry
{
    std::uint16_t minimum[3];   // 00
    std::uint16_t unk06;        // 06
    std::uint32_t primitiveId;  // 08
    std::uint16_t maximum[3];   // 0C
    std::uint16_t unk12;        // 12
};
static_assert(offsetof(hkKdTreeProjectedEntry, maximum) == 0xC, "hkKdTreeProjectedEntry::maximum offset");

// The range the grid coordinates are clipped to.
extern const hkVector4 kClipHigh20c65f0;  // 0x20c65f0
extern const hkVector4 kClipLow19ba670;   // 0x19ba670

class hkpCollidableMediator
{
public:
    // a primitive's id is the address of its collidable
    void projectPrimitive(const hkpCollidable* a_collidable, hkKdTreeProjectedEntry& a_entry);  // compared: 0x1160d80
};
