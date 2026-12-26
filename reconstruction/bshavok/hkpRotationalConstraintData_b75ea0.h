// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; SetIdentity follows bshavok/hkpRotationalConstraintData_b75e10.h of open pull request 4172 (commit 718529bc42, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRotationalConstraintData: STANDIN EXE_RTTI; the function is in no table, and that it belongs to this class is a guess from the offsets of the two rotations and from the constructor next to it
// hkpRotationalConstraintData::Functionb75ea0, SetIdentity, a_rotation, a_source, zero, unk10, rotationA, rotationB, unk90: GUESS(low)
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
// Rotationb75ea0, Rotationb75ea0::Functionaa3f40, columns, Sourceb75ea0: STANDIN GUESS(low); CrashLogger names the callee after hkAlignSceneToNodeOptions, which does not fit an object that is a rotation
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObject.h"

// What the second rotation is set from, presumably a quaternion; only named.
struct Sourceb75ea0;

// A rotation: three columns of four floats.
struct Rotationb75ea0
{
    // Presumably sets the rotation from the source (callee at 0xaa3f40, declared only).
    void Functionaa3f40(const Sourceb75ea0& a_source);

    float columns[3][4];  // 00
};
static_assert(sizeof(Rotationb75ea0) == 0x30, "Rotationb75ea0 size");

// Makes a rotation the identity: three unit columns.
inline void SetIdentity(Rotationb75ea0& a_rotation)
{
    const __m128 zero = _mm_setzero_ps();  // Havok vectors are four-float SSE values
    _mm_store_ps(a_rotation.columns[0], zero);  // Havok vectors are four-float SSE values
    _mm_store_ps(a_rotation.columns[1], zero);  // Havok vectors are four-float SSE values
    _mm_store_ps(a_rotation.columns[2], zero);  // Havok vectors are four-float SSE values
    a_rotation.columns[0][0] = 1.0F;
    a_rotation.columns[1][1] = 1.0F;
    a_rotation.columns[2][2] = 1.0F;
}

// A partial view, straight on hkReferencedObject: the rotations of the two bodies. Declared again: the merged
// hkpRotationalConstraintData_b50b60.h has no members, and the view of pull request 4172, of the same size, has the rotations inside
// its atoms, not as the object that the callee belongs to.
class hkpRotationalConstraintData : public hkReferencedObject
{
public:
    void Functionb75ea0(const Sourceb75ea0& a_source);

    std::uint8_t   unk10[0x20];  // 10
    Rotationb75ea0 rotationA;    // 30
    Rotationb75ea0 rotationB;    // 60
    std::uint8_t   unk90[0x10];  // 90
};
static_assert(offsetof(hkpRotationalConstraintData, rotationA) == 0x30, "rotationA offset");
static_assert(offsetof(hkpRotationalConstraintData, rotationB) == 0x60, "rotationB offset");
static_assert(sizeof(hkpRotationalConstraintData) == 0xA0, "hkpRotationalConstraintData size");
