// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec4_105d420, RTTI_105d420, NiObj_105d420, HkBody_105d420, RigidBody_105d420, Holder_105d420, g_rigidBodyRTTI_105d420, g_zeroVec_105d420, g_absMask_105d420, Equals3_105d420, Function105d420: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec4_105d420
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4_105d420) == 0x10, "Vec4_105d420 size");

extern const alignas(16) Vec4_105d420 g_zeroVec_105d420;  // data: 0x19ba670
extern const __m128                   g_absMask_105d420;  // data: 0x17f3db0

// Compares the XYZ lanes of a vector against the aligned reference vector within tolerance.
inline bool Equals3_105d420(const Vec4_105d420& a_lhs, const Vec4_105d420& a_rhs, float a_eps = 1.0e-3f)
{
    // Load the source vector without requiring 16-byte alignment.
    __m128 lhs = _mm_loadu_ps(&a_lhs.x);
    // Load the aligned reference vector from memory.
    __m128 rhs = _mm_load_ps(&a_rhs.x);
    // Subtract the reference vector from the source vector.
    __m128 diff = _mm_sub_ps(lhs, rhs);
    // Mask off the sign bits to take the absolute difference.
    __m128 absDiff = _mm_and_ps(diff, g_absMask_105d420);
    // Broadcast the tolerance scalar and compare against the absolute difference.
    __m128 cmp = _mm_cmple_ps(absDiff, _mm_set1_ps(a_eps));
    // Extract the comparison sign bits for the XYZ lanes.
    return (_mm_movemask_ps(cmp) & 7) == 7;
}

struct RTTI_105d420
{
    const char*         name;
    const RTTI_105d420* base;
};
static_assert(offsetof(RTTI_105d420, base) == 0x08, "RTTI_105d420::base");

extern const RTTI_105d420 g_rigidBodyRTTI_105d420;  // data: 0x3337678

struct NiObj_105d420
{
    virtual void                VFunc00();
    virtual void                VFunc01();
    virtual const RTTI_105d420* GetRTTI() const;

    inline bool IsKindOf(const RTTI_105d420* a_rtti) const
    {
        for (const RTTI_105d420* cur = GetRTTI(); cur != nullptr; cur = cur->base) {
            if (cur == a_rtti) {
                return true;
            }
        }
        return false;
    }
};

struct HkBody_105d420
{
    std::uint8_t unk00[0x230];
    Vec4_105d420 linearVelocity;
    Vec4_105d420 angularVelocity;
};
static_assert(offsetof(HkBody_105d420, linearVelocity) == 0x230, "HkBody_105d420::linearVelocity");
static_assert(offsetof(HkBody_105d420, angularVelocity) == 0x240, "HkBody_105d420::angularVelocity");

struct RigidBody_105d420 : public NiObj_105d420
{
    void SetLinearVelocity(const Vec4_105d420& a_vel);   // callee: 0x1058d70
    void SetAngularVelocity(const Vec4_105d420& a_vel);  // callee: 0x1058e40

    std::uint64_t   unk08;
    HkBody_105d420* hkBody;
};
static_assert(offsetof(RigidBody_105d420, hkBody) == 0x10, "RigidBody_105d420::hkBody");

struct Holder_105d420
{
    std::uint8_t   unk00[0x20];
    NiObj_105d420* obj;
};
static_assert(offsetof(Holder_105d420, obj) == 0x20, "Holder_105d420::obj");

void Function105d420(Holder_105d420* a_holder);  // compared: 0x105d420
