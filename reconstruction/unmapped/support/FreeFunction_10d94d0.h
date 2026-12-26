// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BodyMotion_10d94d0, RigidBody_10d94d0, Island_10d94d0, BodyArray_10d94d0, FlagArray_10d94d0, g_hkMem_20bce08, UpdateMotion_c02bd0, ReserveBody_aa3780, GetStepEnd_b5b3c0, FreeFunction_10d94d0: GUESS(low); integrates island rigid-body motions to target time and records newly touched bodies
#pragma once

#include <cstdint>
#include <intrin.h>

struct alignas(16) BodyMotion_10d94d0
{
    std::uint8_t unknown00[0x40];
    __m128 prevVecA;
    __m128 curVecA;
    __m128 prevVecB;
    __m128 curVecB;
};

struct RigidBody_10d94d0
{
    std::uint8_t unknown00[0x170];
    BodyMotion_10d94d0 motion;
};

struct Island_10d94d0
{
    std::uint8_t unknown00[0x20];
    void* world;
    std::uint8_t unknown28[0x38];
    RigidBody_10d94d0** bodies;
    std::int32_t bodyCount;
};

struct FlagArray_10d94d0
{
    std::uint8_t* data;
};

struct BodyArray_10d94d0
{
    RigidBody_10d94d0** data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

extern std::uint8_t g_hkMem_20bce08[];  // data at 0x20bce08

void UpdateMotion_c02bd0(float targetTime, BodyMotion_10d94d0* motion);  // external: 0xc02bd0
void ReserveBody_aa3780(void* mem, BodyArray_10d94d0* arr, std::int32_t elemSize);  // external: 0xaa3780
float GetStepEnd_b5b3c0(void* world);  // external: 0xb5b3c0

// Advances all rigid bodies in island to targetTime, recording unmarked bodies in touchedBodies.
void FreeFunction_10d94d0(
    float targetTime,
    const Island_10d94d0* island,
    const FlagArray_10d94d0* flags,
    BodyArray_10d94d0* touchedBodies);  // compared: 0x10d94d0
