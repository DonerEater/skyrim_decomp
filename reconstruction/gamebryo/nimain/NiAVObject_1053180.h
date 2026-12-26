// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiAVObject_1053180, Function1053180, Unk00, Unk01, Unk02, AsNode, GetCollisionObject_1900a0, object, scale, Node_1053180, unk08, children, unk120, childCount, i: GUESS(low) STANDIN
// Vector_1053180, quad, Scale, factor, Entity_1053180, unk00, linearVelocity, angularVelocity, RigidBody_1053180, entity, SetLinearVelocity, SetAngularVelocity, velocity, Collision_1053180, GetRigidBody_2fa190, collision, body, linear, angular, node, g_zeroVector_19ba670: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Four lanes held in one SIMD register, as the physics library stores vectors.
struct Vector_1053180
{
    void Scale(float factor)
    {
        // The physics vector type multiplies all four lanes at once.
        quad = _mm_mul_ps(quad, _mm_set1_ps(factor));
    }

    __m128 quad;
};

extern const Vector_1053180 g_zeroVector_19ba670;

struct Entity_1053180
{
    std::uint8_t unk00[0x230];
    Vector_1053180 linearVelocity;   // 230
    Vector_1053180 angularVelocity;  // 240
};

struct RigidBody_1053180
{
    void SetLinearVelocity(const Vector_1053180& velocity);
    void SetAngularVelocity(const Vector_1053180& velocity);

    std::uint8_t unk00[0x10];
    Entity_1053180* entity;  // 10
};

struct Collision_1053180;

RigidBody_1053180* GetRigidBody_2fa190(Collision_1053180* collision);

struct Node_1053180;

struct NiAVObject_1053180
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual Node_1053180* AsNode();  // 03

    Collision_1053180* GetCollisionObject_1900a0();

    static void Function1053180(NiAVObject_1053180* object, float scale);
};

struct Node_1053180 : NiAVObject_1053180
{
    std::uint8_t unk08[0x110];
    NiAVObject_1053180** children;  // 118
    std::uint16_t unk120;           // 120
    std::uint16_t childCount;       // 122
};
static_assert(offsetof(Node_1053180, childCount) == 0x122, "child count offset");
