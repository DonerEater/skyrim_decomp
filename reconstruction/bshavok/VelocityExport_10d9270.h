// Source exposure: mixed (the pinned image listing; run-time type information and more through hkpCdBody_b3fce0.h, community declarations, CrashLogger PDB names, the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VelocityExport_10d9270: STANDIN GUESS(low); the owner of the function is not known
// RigidBody_10d9270, Accumulator_10d9270, solverData, linearVelocity, angularVelocity: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of hkpEntity with its motion and of hkpVelocityAccumulator. bhkRigidBody.h has the members of the first, but its vectors are arrays of floats, not the packed ones this function copies; the merged declarations of the second miss these members; the two velocities of the second are named after those of the first
// StoreVelocities, accumulators, rotations, RotationColumns_10d9270, columns, Rotate, kAccumulatorShift, a_bodies, a_direction, body, accumulator: GUESS(low)
// hkVector4, hkTransform, hkArray: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCdBody_b3fce0.h"

struct RigidBody_10d9270
{
    std::uint8_t  unk000[0xF8];     // 000
    std::uint32_t solverData;       // 0F8, the place of the body's accumulator, in bytes
    std::uint32_t unk0FC;           // 0FC
    std::uint8_t  unk100[0x130];    // 100
    hkVector4     linearVelocity;   // 230
    hkVector4     angularVelocity;  // 240
};
static_assert(offsetof(RigidBody_10d9270, solverData) == 0xF8, "solverData offset");
static_assert(offsetof(RigidBody_10d9270, linearVelocity) == 0x230, "linearVelocity offset");

// What the solver works on for one body.
struct Accumulator_10d9270
{
    std::uint64_t unk00[2];         // 00
    hkVector4     linearVelocity;   // 10
    hkVector4     angularVelocity;  // 20
    std::uint64_t unk30[10];        // 30
};
static_assert(sizeof(Accumulator_10d9270) == 0x80, "Accumulator_10d9270 size");

struct RotationColumns_10d9270
{
    // Turns a direction.
    __m128 Rotate(const __m128& a_direction) const
    {
        const __m128 y = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, _MM_SHUFFLE(1, 1, 1, 1)), columns[1].quad);  // y times its column
        const __m128 x = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, _MM_SHUFFLE(0, 0, 0, 0)), columns[0].quad);  // x times its column
        const __m128 z = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, _MM_SHUFFLE(2, 2, 2, 2)), columns[2].quad);  // z times its column
        return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the three
    }

    hkVector4 columns[3];  // 00
};
static_assert(sizeof(RotationColumns_10d9270) == 0x30, "RotationColumns_10d9270 size");

class VelocityExport_10d9270
{
public:
    // An accumulator has 128 bytes, so this shift turns its place in bytes into its number.
    static constexpr std::uint32_t kAccumulatorShift = 7;

    // Copies the velocities of the bodies to their accumulators, the angular one turned by the rotation of the body.
    void StoreVelocities(const hkArray<RigidBody_10d9270*>& a_bodies) const;  // compared: 0x10d9270

    std::uint64_t            unk00[3];      // 00
    std::uint8_t*            accumulators;  // 18, stepped through in bytes
    std::uint64_t            unk20[2];      // 20
    RotationColumns_10d9270* rotations;     // 30
};
static_assert(offsetof(VelocityExport_10d9270, accumulators) == 0x18, "accumulators offset");
static_assert(offsetof(VelocityExport_10d9270, rotations) == 0x30, "rotations offset");
