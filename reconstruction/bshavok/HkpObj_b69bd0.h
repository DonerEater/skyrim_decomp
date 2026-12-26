// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b69bd0, Matrix3_b69bd0, g_quatIdentity_b69bd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_quatIdentity_b69bd0;

struct alignas(16) Matrix3_b69bd0
{
    __m128 col0;
    __m128 col1;
    __m128 col2;
};
static_assert(sizeof(Matrix3_b69bd0) == 0x30, "Matrix3_b69bd0 size");

struct HkpObj_b69bd0
{
    // Initializes rigid body construction info with Havok defaults.
    HkpObj_b69bd0();

    std::uint32_t collisionFilterInfo;
    std::uint32_t unk04;
    void* shape;
    void* localFrame;
    std::uint8_t collisionResponse;
    std::uint8_t unk19;
    std::uint16_t processContactCallbackDelay;
    std::uint32_t unk1C;
    __m128 position;
    __m128 rotation;
    __m128 linearVelocity;
    __m128 angularVelocity;
    Matrix3_b69bd0 inertiaTensor;
    __m128 centerOfMass;
    float mass;
    float linearDamping;
    float angularDamping;
    float timeFactor;
    float gravityFactor;
    float friction;
    float rollingFrictionMultiplier;
    float restitution;
    float maxLinearVelocity;
    float maxAngularVelocity;
    float allowedPenetrationDepth;
    std::uint8_t motionType;
    std::uint8_t enableDeactivation;
    std::uint8_t solverDeactivation;
    std::int8_t qualityType;
    std::int8_t autoRemoveLevel;
    std::uint8_t responseModifierFlags;
    std::int8_t numShapeKeysInContactPointProperties;
    std::uint8_t forceCollideOntoPpu;
};
static_assert(offsetof(HkpObj_b69bd0, position) == 0x20, "position at 0x20");
static_assert(offsetof(HkpObj_b69bd0, inertiaTensor) == 0x60, "inertiaTensor at 0x60");
static_assert(offsetof(HkpObj_b69bd0, mass) == 0xA0, "mass at 0xA0");
static_assert(offsetof(HkpObj_b69bd0, motionType) == 0xCC, "motionType at 0xCC");
static_assert(offsetof(HkpObj_b69bd0, autoRemoveLevel) == 0xD0, "autoRemoveLevel at 0xD0");
