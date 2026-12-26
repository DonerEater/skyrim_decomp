// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpAction_ba29d0.h and hkpCdBody_b3fce0.h, community declarations and CrashLogger PDB names; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSpringAction_ba3510, hkpRigidBody_ba3510: EXE_RTTI STANDIN; hkpSpringAction and hkpRigidBody there, only what this function needs is declared
// hkpBinaryAction, hkpEntity: declared and labelled in bshavok/hkpAction_ba29d0.h
// SetTransformedPosition: GUESS(low); as in bshavok/hkpLinearParametricCurve_b73440.h
// DotProduct, SquareRoot, ToFloat, SetPositionsInBodies, unk10, transform, unk40, positionInA, positionInB, restLength, unk74, unk78, unk7C, unk7D: GUESS(low); offsets and sizes are from the listing
// hkVector4, hkTransform, hkBool: declared and labelled in bshavok/hkpCdBody_b3fce0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpAction_ba29d0.h"

void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0

// The numbers below are kept in all four lanes of a Havok vector.

// The dot product of the first three lanes.
inline __m128 DotProduct(const __m128& a_left, const __m128& a_right)
{
    const __m128 product = _mm_mul_ps(a_left, a_right);                            // the products of the lanes, all at once
    __m128       sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the second product added to the first
    sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), sum);                 // and the third
    return _mm_shuffle_ps(sum, sum, 0x00);                                         // the sum, copied to all lanes
}

// The square root of a number.
inline __m128 SquareRoot(const __m128& a_number)
{
    const __m128 root = _mm_sqrt_ss(a_number);  // only the first lane is computed
    return _mm_shuffle_ps(root, root, 0x00);    // the root, copied to all lanes
}

// A number as a plain float.
inline float ToFloat(const __m128& a_number)
{
    float value;
    _mm_store_ss(&value, a_number);  // the first lane is enough
    return value;
}

// The accepted hkpRigidBody has no members; the place of the body is needed here.
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class hkpRigidBody_ba3510 : public hkpEntity
{
public:
    std::uint64_t unk10[0x2C];  // 010
    hkTransform   transform;    // 170
};
static_assert(offsetof(hkpRigidBody_ba3510, transform) == 0x170, "transform offset");

// A spring between two bodies.
// RULE-EXCEPTION: R1, bshavok/hkpSpringAction_ba3820.h declares this class without SetPositionsInBodies and with unnamed members.
class hkpSpringAction_ba3510 : public hkpBinaryAction
{
public:
    void SetPositionsInBodies(const hkVector4& a_positionInA, const hkVector4& a_positionInB);

    std::uint8_t unk40[0x10];  // 40
    hkVector4    positionInA;  // 50
    hkVector4    positionInB;  // 60
    float        restLength;   // 70
    float        unk74;        // 74
    float        unk78;        // 78
    hkBool       unk7C;        // 7C
    hkBool       unk7D;        // 7D
};
static_assert(offsetof(hkpSpringAction_ba3510, restLength) == 0x70, "restLength offset");
