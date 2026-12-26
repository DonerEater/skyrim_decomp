// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyframedRigidMotionb670d0, RigidMotionb670d0: STANDIN EXE_RTTI; views of hkpKeyframedRigidMotion and its base hkpMotion whose vectors are SIMD values
// hkpMotion::GetProjectedPointVelocity, hkpMotion::linearVelocity, hkpMotion::angularVelocity, hkVector4::quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Vector4b670d0, Vector4b670d0::quad: GUESS(low) STANDIN; stands for hkVector4 as a SIMD value, which the merged hkVector4.h keeps as four floats
// RigidMotionb670d0::GetProjectedPointVelocity, KeyframedRigidMotionb670d0::GetProjectedPointVelocity, RigidMotionb670d0::linearVelocity, RigidMotionb670d0::angularVelocity: GUESS(low) STANDIN; named like the members of hkpMotion above
// a_point, a_normal, a_velOut, a_invVirtMassOut: GUESS(low) STANDIN; named like the parameters CommonLibSSE-NG (MIT) gives that function
// centerOfMass1: CRASHLOGGER_PDB(59818@2026.10.24); hkSweptTransform
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot19, Slot20, Slot21: GUESS(low) STANDIN; placeholders by slot number, as many as bshavok/hkpMotion.h lists; the later slots of the community class are left out
// Vector4b670d0::Yzx, Vector4b670d0::Zxy, Vector4b670d0::SetSub, Vector4b670d0::SetCross, Vector4b670d0::Dot3, RigidMotionb670d0::VelocityAlong, inertiaInv, massInv, unk10, unk80, a_lhs, a_rhs, product, sum, arm, cross, linear, angular, velocity: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObject_aa26b0.h"

// A vector that is kept as one SIMD value.
struct Vector4b670d0
{
    // The lanes in the order y, z, x; the last lane stays.
    __m128 Yzx() const
    {
        // Rotate the first three lanes by one.
        return _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(3, 0, 2, 1));
    }

    // The lanes in the order z, x, y; the last lane stays.
    __m128 Zxy() const
    {
        // Rotate the first three lanes by two.
        return _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(3, 1, 0, 2));
    }

    // Becomes the difference of two vectors.
    void SetSub(const Vector4b670d0& a_lhs, const Vector4b670d0& a_rhs)
    {
        // Subtract lane by lane.
        quad = _mm_sub_ps(a_lhs.quad, a_rhs.quad);
    }

    // Becomes the cross product of two vectors.
    void SetCross(const Vector4b670d0& a_lhs, const Vector4b670d0& a_rhs)
    {
        // Each lane is the difference of two products of different axes.
        quad = _mm_sub_ps(_mm_mul_ps(a_lhs.Yzx(), a_rhs.Zxy()), _mm_mul_ps(a_lhs.Zxy(), a_rhs.Yzx()));
    }

    // The sum of the products of the first three lanes, in all four lanes.
    __m128 Dot3(const Vector4b670d0& a_rhs) const
    {
        // Multiply lane by lane.
        const __m128 product = _mm_mul_ps(quad, a_rhs.quad);
        // The y lane is added to the x lane.
        __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);
        // The z lane is added to that sum.
        sum = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), sum);
        // Copy the sum to every lane.
        return _mm_shuffle_ps(sum, sum, _MM_SHUFFLE(0, 0, 0, 0));
    }

    __m128 quad;  // 00
};
static_assert(sizeof(Vector4b670d0) == 0x10, "vector size");

// The motion of a rigid body; only what the point velocity needs is declared.
class RigidMotionb670d0 : public hkReferencedObject
{
public:
    ~RigidMotionb670d0() override;  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 0A
    virtual void Slot11();  // 0B
    virtual void Slot12();  // 0C
    virtual void Slot13();  // 0D
    virtual void Slot14();  // 0E
    virtual void Slot15();  // 0F
    virtual void Slot16();  // 10
    virtual void Slot17();  // 11
    virtual void GetProjectedPointVelocity(const Vector4b670d0& a_point, const Vector4b670d0& a_normal, float& a_velOut, float& a_invVirtMassOut) const = 0;  // 12
    virtual void Slot19();  // 13
    virtual void Slot20();  // 14
    virtual void Slot21();  // 15

    std::uint8_t  unk10[0x60];      // 10
    Vector4b670d0 centerOfMass1;    // 70
    std::uint8_t  unk80[0x50];      // 80
    float         inertiaInv[3];    // D0
    float         massInv;          // DC
    Vector4b670d0 linearVelocity;   // E0
    Vector4b670d0 angularVelocity;  // F0

protected:
    // How fast a point of the body travels along a direction: the linear velocity plus the part that comes from the rotation.
    float VelocityAlong(const Vector4b670d0& a_point, const Vector4b670d0& a_normal) const
    {
        Vector4b670d0 arm;
        arm.SetSub(a_point, centerOfMass1);
        // NOTE: original quirk: the cross product runs from the direction to the arm, so the rotation counts with the opposite sign.
        Vector4b670d0 cross;
        cross.SetCross(a_normal, arm);
        const __m128 linear = linearVelocity.Dot3(a_normal);
        const __m128 angular = cross.Dot3(angularVelocity);
        float velocity;
        // Add both parts and keep one lane.
        _mm_store_ss(&velocity, _mm_add_ps(angular, linear));
        return velocity;
    }
};
static_assert(offsetof(RigidMotionb670d0, centerOfMass1) == 0x70, "center of mass offset");
static_assert(offsetof(RigidMotionb670d0, massInv) == 0xDC, "inverse mass offset");
static_assert(offsetof(RigidMotionb670d0, linearVelocity) == 0xE0, "linear velocity offset");
static_assert(offsetof(RigidMotionb670d0, angularVelocity) == 0xF0, "angular velocity offset");

class KeyframedRigidMotionb670d0 : public RigidMotionb670d0
{
public:
    void GetProjectedPointVelocity(const Vector4b670d0& a_point, const Vector4b670d0& a_normal, float& a_velOut, float& a_invVirtMassOut) const override;
};
