// Source exposure: mixed (the pinned image listing; through BSLookAtModifier_bba060.h, the image's run-time type information, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSLookAtResetBone, a_bone, axis, kDefaultUnk20, kDefaultGain: GUESS(low); named for what the body does, the meaning of the fields is not known
// LookAtBonebb9bb0, index, unk10, unk20, unk24, unk28, unk2C, unk30: GUESS(low) STANDIN; member names as in the merged BSLookAtModifier::Bone
// BSLookAtModifier, BSLookAtModifier::Bone: from bshavok/BSLookAtModifier_bba060.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSLookAtModifier_bba060.h"

// One entry of the bone array. The merged BSLookAtModifier::Bone, of the same size, types the three numbers as integers; the defaults
// written here show that they are floats.
struct LookAtBonebb9bb0
{
    std::int16_t index;  // 00
    __m128       unk10;  // 10
    float        unk20;  // 20
    float        unk24;  // 24
    float        unk28;  // 28
    std::uint8_t unk2C;  // 2C
    __m128       unk30;  // 30
};
static_assert(sizeof(LookAtBonebb9bb0) == sizeof(BSLookAtModifier::Bone), "LookAtBonebb9bb0 size");
static_assert(offsetof(LookAtBonebb9bb0, unk28) == 0x28, "LookAtBonebb9bb0::unk28 offset");

constexpr float kDefaultUnk20 = 180.0f;
constexpr float kDefaultGain = 0.05f;

// Gives a bone entry its default values and returns it.
LookAtBonebb9bb0* BSLookAtResetBone(LookAtBonebb9bb0* a_bone);  // compared: 0xbb9bb0
