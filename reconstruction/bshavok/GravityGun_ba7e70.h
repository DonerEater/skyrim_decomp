// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GravityGun_ba7e70, RigidBody_ba7e70, Motion_ba7e70, WorldState_ba7e70, Fire, TakeBody, FindTargetBody, Activate, SetLinearVelocity, ApplyLinearImpulse, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_11, Unk_12, unk00, unk4A, unk4B, motion, baseVelocity, heldCount, unk44, impulseScale, throwSpeed, a_dir, a_world, a_index, a_vec: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Motion component embedded inside a rigid body.
class Motion_ba7e70
{
public:
    virtual void Unk_00();                                  // 00
    virtual void Unk_01();                                  // 01
    virtual void Unk_02();                                  // 02
    virtual void Unk_03();                                  // 03
    virtual void Unk_04();                                  // 04
    virtual void Unk_05();                                  // 05
    virtual void Unk_06();                                  // 06
    virtual void Unk_07();                                  // 07
    virtual void Unk_08();                                  // 08
    virtual void Unk_09();                                  // 09
    virtual void Unk_0A();                                  // 0A
    virtual void Unk_0B();                                  // 0B
    virtual void Unk_0C();                                  // 0C
    virtual void Unk_0D();                                  // 0D
    virtual void Unk_0E();                                  // 0E
    virtual void Unk_0F();                                  // 0F
    virtual void SetLinearVelocity(const __m128& a_vec);    // 10
    virtual void Unk_11();                                  // 11
    virtual void Unk_12();                                  // 12
    virtual void ApplyLinearImpulse(const __m128& a_vec);   // 13
};

// Rigid body manipulated by the gravity gun.
class RigidBody_ba7e70
{
public:
    void Activate();  // external: 0xb4aff0

    std::uint8_t  unk00[0x4A];   // 00
    std::uint8_t  unk4A;         // 4A
    std::uint8_t  unk4B[0x105];  // 4B
    Motion_ba7e70 motion;        // 150
};
static_assert(offsetof(RigidBody_ba7e70, unk4A) == 0x4A, "RigidBody_ba7e70::unk4A offset");
static_assert(offsetof(RigidBody_ba7e70, motion) == 0x150, "RigidBody_ba7e70::motion offset");

// World or wielder state supplying an additive base velocity at offset 0x230.
struct WorldState_ba7e70
{
    std::uint8_t unk00[0x230];  // 00
    __m128       baseVelocity;  // 230
};
static_assert(offsetof(WorldState_ba7e70, baseVelocity) == 0x230, "WorldState_ba7e70::baseVelocity offset");

// Gravity gun that launches held bodies or applies an impulse to a targeted body.
class GravityGun_ba7e70
{
public:
    RigidBody_ba7e70* TakeBody(std::int32_t a_index);                                      // external: 0xba7d20
    RigidBody_ba7e70* FindTargetBody(const __m128* a_dir, const WorldState_ba7e70* a_world);  // external: 0xba79e0

    void Fire(const __m128* a_dir, const WorldState_ba7e70* a_world);  // compared: 0xba7e70

    std::uint8_t unk00[0x40];   // 00
    std::int32_t heldCount;     // 40
    std::uint8_t unk44[0x10];   // 44
    float        impulseScale;  // 54
    float        throwSpeed;    // 58
};
static_assert(offsetof(GravityGun_ba7e70, heldCount) == 0x40, "GravityGun_ba7e70::heldCount offset");
static_assert(offsetof(GravityGun_ba7e70, impulseScale) == 0x54, "GravityGun_ba7e70::impulseScale offset");
static_assert(offsetof(GravityGun_ba7e70, throwSpeed) == 0x58, "GravityGun_ba7e70::throwSpeed offset");
