// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector4_bf3fa0, Transform_bf3fa0, Motion_bf3fa0, RigidBody_bf3fa0, Skeleton_bf3fa0, RagdollPose_bf3fa0, g_zeroVec_bf3fa0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, SetLinearVelocity, SetAngularVelocity, SetPositionAndRotation, Activate, SetPose, x, y, z, w, pos00, rot10, scale20, motion150, numBones30, bodies10, boneToBody30, skeleton40, unk00, unk18, unk38, a_vel, a_pos, a_rot, a_transforms: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vector4_bf3fa0
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
    float w;  // 0x0C
};
static_assert(sizeof(Vector4_bf3fa0) == 0x10, "Vector4_bf3fa0 size");

extern const Vector4_bf3fa0 g_zeroVec_bf3fa0;

struct Transform_bf3fa0
{
    Vector4_bf3fa0 pos00;    // 0x00
    Vector4_bf3fa0 rot10;    // 0x10
    Vector4_bf3fa0 scale20;  // 0x20
};
static_assert(sizeof(Transform_bf3fa0) == 0x30, "Transform_bf3fa0 size");

class Motion_bf3fa0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void SetLinearVelocity(const Vector4_bf3fa0& a_vel);
    virtual void SetAngularVelocity(const Vector4_bf3fa0& a_vel);
};

struct RigidBody_bf3fa0
{
    // Sets the rigid body world position and orientation.
    void SetPositionAndRotation(const Vector4_bf3fa0& a_pos, const Vector4_bf3fa0& a_rot);

    // Activates the rigid body's simulation island.
    void Activate();

    std::uint8_t  unk00[0x150];  // 0x000
    Motion_bf3fa0 motion150;     // 0x150
};
static_assert(offsetof(RigidBody_bf3fa0, motion150) == 0x150, "motion150 offset");

struct Skeleton_bf3fa0
{
    std::uint8_t unk00[0x30];  // 0x00
    std::int32_t numBones30;   // 0x30
};
static_assert(offsetof(Skeleton_bf3fa0, numBones30) == 0x30, "numBones30 offset");

class RagdollPose_bf3fa0
{
public:
    // Applies bone transforms to mapped rigid bodies and zeroes their linear and angular velocities.
    void SetPose(const Transform_bf3fa0* a_transforms);

    std::uint8_t       unk00[0x10];   // 0x00
    RigidBody_bf3fa0** bodies10;      // 0x10
    std::uint8_t       unk18[0x18];   // 0x18
    std::int32_t*      boneToBody30;  // 0x30
    std::uint8_t       unk38[0x08];   // 0x38
    Skeleton_bf3fa0*   skeleton40;    // 0x40
};
static_assert(offsetof(RagdollPose_bf3fa0, bodies10) == 0x10, "bodies10 offset");
static_assert(offsetof(RagdollPose_bf3fa0, boneToBody30) == 0x30, "boneToBody30 offset");
static_assert(offsetof(RagdollPose_bf3fa0, skeleton40) == 0x40, "skeleton40 offset");
