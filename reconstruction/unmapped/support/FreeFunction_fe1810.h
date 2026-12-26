// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the header gamebryo/nimain/NiNode_ee1330.h of this repository, whose names carry their own labels there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionfe1810.
// BSPSysArrayEmitter_fe1810: STANDIN GUESS(low); partial view of BSPSysArrayEmitter (gamebryo/niparticle/BSPSysArrayEmitter.h), which keeps these two members private and unnamed
// Functionfe1810, target, mode, unk00, unk28, kModeAtObject, UnitRandom, rand, kRandMax, scale, point, factor: GUESS(low)
// emitter, object, parent, position, direction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f5_mnipoint2.cpp:439 resembles operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiAVObject, NiNode, NiPoint3, ZERO, rotate, translate, world, x, y, z: from gamebryo/nimain/NiNode_ee1330.h, labelled there
#pragma once

#include "gamebryo/nimain/NiNode_ee1330.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>

// The part of the array emitter this function reads.
struct BSPSysArrayEmitter_fe1810
{
    // Particles start at the object itself and fly in a direction that turns with it.
    static constexpr std::uint32_t kModeAtObject = 1;

    std::uint8_t  unk00[0x20];  // 00
    NiAVObject*   target;       // 20
    std::uint8_t  unk28[0x50];  // 28
    std::uint32_t mode;         // 78
};
static_assert(offsetof(BSPSysArrayEmitter_fe1810, target) == 0x20, "target offset");
static_assert(offsetof(BSPSysArrayEmitter_fe1810, mode) == 0x78, "mode offset");

// Returns a random number from zero to one.
inline float UnitRandom()
{
    constexpr float kRandMax = 32767.0f;
    return static_cast<float>(std::rand()) / kRandMax;
}

// Scales a point in place.
inline NiPoint3& operator*=(NiPoint3& point, float factor)
{
    point.x *= factor;
    point.y *= factor;
    point.z *= factor;
    return point;
}

void Functionfe1810(const BSPSysArrayEmitter_fe1810& emitter, const NiAVObject* object, NiPoint3& position, NiPoint3& direction);
