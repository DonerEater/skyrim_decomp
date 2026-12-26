// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock comes from the merged bhkSimpleShapePhantom_10873f0.h.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody_10735a0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the class hkpRigidBody, declared again because the merged declarations lack these callees and the quality
// MakeKeyframed, SetMotionType, SetKeyframedMode, HavokMotionType, HavokQuality, kDynamic, kMoving, kKeyframed, kKeyframedQuality, a_type, a_activation, a_updateMode, a_keyframed, world, motionType, quality, unk00, unk18, unk4B: GUESS(low)
// WorldOwner_10873f0, ScopedLock_10873f0: from unmapped/support/bhkSimpleShapePhantom_10873f0.h, which labels them
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/bhkSimpleShapePhantom_10873f0.h"

// guess: how a body moves
enum class HavokMotionType : std::uint32_t
{
    kDynamic = 1,
    kKeyframed = 4
};

// guess: how carefully the contacts of a body are worked out
enum class HavokQuality : std::uint8_t
{
    kKeyframedQuality = 1,
    kMoving = 4
};

// A partial view: the world, the quality and the kind of motion.
class hkpRigidBody_10735a0
{
public:
    void MakeKeyframed();  // compared: 0x10735a0

    void SetMotionType(HavokMotionType a_type, std::uint32_t a_activation, std::uint32_t a_updateMode);  // callee at 0xb4d3f0, declared only
    void SetKeyframedMode(bool a_keyframed);                                                             // callee at 0xb4d2f0, declared only

    std::uint8_t        unk00[0x10];   // 000
    WorldOwner_10873f0* world;         // 010
    std::uint8_t        unk18[0x32];   // 018
    HavokQuality        quality;       // 04A
    std::uint8_t        unk4B[0x115];  // 04B
    std::uint8_t        motionType;    // 160; a HavokMotionType
};
static_assert(offsetof(hkpRigidBody_10735a0, world) == 0x10, "world offset");
static_assert(offsetof(hkpRigidBody_10735a0, quality) == 0x4A, "quality offset");
static_assert(offsetof(hkpRigidBody_10735a0, motionType) == 0x160, "motionType offset");
