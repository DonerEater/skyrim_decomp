// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b9cde0, Cinfo_b9cde0, Acos_b9cde0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Cinfo_b9cde0
{
    __m128 unk00;
    __m128 position;
    __m128 velocity;
    float dynamicFriction;
    float staticFriction;
    float keepContactTolerance;
    std::uint32_t unk3c;
    __m128 up;
    float extraUpStaticFriction;
    float extraDownStaticFriction;
    void* shapePhantom;
    float keepDistance;
    float contactAngleSensitivity;
    std::uint32_t userPlanes;
    float maxCharacterSpeedForSolver;
    float characterStrength;
    float characterMass;
    float maxSlope;
    float penetrationRecoverySpeed;
    std::int32_t maxCastIterations;
    std::uint8_t refreshManifoldInCheckSupport;
};
static_assert(offsetof(Cinfo_b9cde0, position) == 0x10, "position at 0x10");
static_assert(offsetof(Cinfo_b9cde0, velocity) == 0x20, "velocity at 0x20");
static_assert(offsetof(Cinfo_b9cde0, dynamicFriction) == 0x30, "dynamicFriction at 0x30");
static_assert(offsetof(Cinfo_b9cde0, up) == 0x40, "up at 0x40");
static_assert(offsetof(Cinfo_b9cde0, shapePhantom) == 0x58, "shapePhantom at 0x58");
static_assert(offsetof(Cinfo_b9cde0, keepDistance) == 0x60, "keepDistance at 0x60");
static_assert(offsetof(Cinfo_b9cde0, maxSlope) == 0x78, "maxSlope at 0x78");
static_assert(offsetof(Cinfo_b9cde0, refreshManifoldInCheckSupport) == 0x84, "refreshManifoldInCheckSupport at 0x84");

struct HkpObj_b9cde0
{
    // Populates a character proxy creation info struct from the current runtime state.
    void GetCinfo(Cinfo_b9cde0* outInfo) const;

    const __m128* GetPosition() const;

    std::uint8_t unk00[0x60];
    __m128 velocity;
    std::uint8_t unk70[0x10];
    void* shapePhantom;
    float dynamicFriction;
    float staticFriction;
    __m128 up;
    float extraUpStaticFriction;
    float extraDownStaticFriction;
    float keepDistance;
    float keepContactTolerance;
    float contactAngleSensitivity;
    std::uint32_t userPlanes;
    float maxCharacterSpeedForSolver;
    float characterStrength;
    float characterMass;
    std::uint8_t unkC4[0x14];
    float cosMaxSlope;
    float penetrationRecoverySpeed;
    std::int32_t maxCastIterations;
    std::uint8_t refreshManifoldInCheckSupport;
};
static_assert(offsetof(HkpObj_b9cde0, velocity) == 0x60, "velocity at 0x60");
static_assert(offsetof(HkpObj_b9cde0, shapePhantom) == 0x80, "shapePhantom at 0x80");
static_assert(offsetof(HkpObj_b9cde0, up) == 0x90, "up at 0x90");
static_assert(offsetof(HkpObj_b9cde0, keepContactTolerance) == 0xac, "keepContactTolerance at 0xac");
static_assert(offsetof(HkpObj_b9cde0, cosMaxSlope) == 0xd8, "cosMaxSlope at 0xd8");
static_assert(offsetof(HkpObj_b9cde0, refreshManifoldInCheckSupport) == 0xe4, "refreshManifoldInCheckSupport at 0xe4");

extern float Acos_b9cde0(float value);
