// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Transform_b45210, col0, col1, col2, translation, gIdentityTransform_b45210, gHalf_b45210, Aabb_b45210, min, max, ChildShape_b45210, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, GetAabb, CompoundShape_b45210, unk00, aabbHalfExtents, aabbCenter, enableCachedAabb, unk61, children, numChildren, SetCachedAabbEnabled: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Transform_b45210
{
    __m128 col0;         // 00
    __m128 col1;         // 10
    __m128 col2;         // 20
    __m128 translation;  // 30
};

extern const Transform_b45210 gIdentityTransform_b45210;
extern __m128                 gHalf_b45210;

struct Aabb_b45210
{
    __m128 min;  // 00
    __m128 max;  // 10
};

class ChildShape_b45210
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void GetAabb(const Transform_b45210& a_transform, float a_tolerance, Aabb_b45210& a_out) const;
};

class CompoundShape_b45210
{
public:
    void SetCachedAabbEnabled(bool a_enable);

    std::uint8_t       unk00[0x40];       // 00
    __m128             aabbHalfExtents;   // 40
    __m128             aabbCenter;        // 50
    bool               enableCachedAabb;  // 60
    std::uint8_t       unk61[0x07];       // 61
    ChildShape_b45210** children;         // 68
    std::int32_t       numChildren;       // 70
};
