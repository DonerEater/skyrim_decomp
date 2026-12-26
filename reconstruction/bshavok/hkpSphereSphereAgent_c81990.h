// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSphereSphereAgent: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the function compared here is declared
// staticGetPenetrations: GUESS(low); 0xc81330 registers the function as the second of the four agent functions, which the merged bshavok/hkpWorld_b5a190.h calls getPenetrationsFunc
// hkpCdBodyPairCollector: STANDIN EXE_RTTI; from the merged bshavok/hkpCdBodyPairCollector_408b50.h, which leaves out the function called here
// addCdBodyPair: GUESS(low); named for its two arguments
// hkpCdBody, shape, shapeKey, motion, parent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConvexShape, radius, hkpCollisionInput: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BodyTransformc81990, rotation, translation: STANDIN GUESS(low); the body's motion member is untyped in the community header
// LengthSquared3, a_vector, squares, sum, result, unk00, g_timer1a1a358: GUESS(low)
// a_bodyA, a_bodyB, a_collector: GUESS(low)
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/hkbWorld_ad98a0.h"

struct hkpCollisionInput;

extern const char g_timer1a1a358[];

// A shape with a rounded surface; for a sphere the radius is all there is.
class hkpConvexShape
{
public:
    std::uint64_t unk00[4];  // 00
    float         radius;    // 20
};
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "hkpConvexShape::radius offset");

// Where a body is and how it is turned.
struct BodyTransformc81990
{
    __m128 rotation[3];  // 00
    __m128 translation;  // 30
};
static_assert(offsetof(BodyTransformc81990, translation) == 0x30, "BodyTransformc81990::translation offset");

// A body in a collision. The shape and the motion have types here, because the function reads them.
struct hkpCdBody
{
    const hkpConvexShape*      shape;     // 00
    std::uint32_t              shapeKey;  // 08
    const BodyTransformc81990* motion;    // 10
    const hkpCdBody*           parent;    // 18
};
static_assert(offsetof(hkpCdBody, motion) == 0x10, "hkpCdBody::motion offset");

// Is told about every pair of bodies that overlap.
class hkpCdBodyPairCollector
{
public:
    virtual ~hkpCdBodyPairCollector();                                                        // 00
    virtual void addCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) = 0;  // 01
};

// Returns the square of the length of the first three coordinates.
inline float LengthSquared3(__m128 a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector, a_vector);  // Havok vectors are four-float SSE values
    // adds up the first three squares, one lane at a time
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(1, 1, 1, 1)), squares);
    float        result;
    _mm_store_ss(&result, _mm_add_ss(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(2, 2, 2, 2)), sum));  // the last of the three
    return result;
}

// The merged Globals_c81a90.h and unmapped/support/hkpSphereSphereAgent_c81ae0.h declare other members of this class, on bases of their
// own; neither has the static functions.
class hkpSphereSphereAgent
{
public:
    static void staticGetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput&,
        hkpCdBodyPairCollector& a_collector);  // compared: 0xc81990
};
