// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Vec4_aa82f0, Mat3_aa82f0, Transform_aa82f0, HkpObj_aa82f0, GetColumnMajor: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Vec4_aa82f0
{
    __m128 quad;  // 00
};

struct Mat3_aa82f0
{
    void SetFromQuaternion(const Vec4_aa82f0& a_quat);
    void SetMul(const Mat3_aa82f0& a_lhs, const Mat3_aa82f0& a_rhs);

    Vec4_aa82f0 col0;  // 00
    Vec4_aa82f0 col1;  // 10
    Vec4_aa82f0 col2;  // 20
};

struct Transform_aa82f0
{
    void WriteColumnMajor(float* a_out) const;

    Mat3_aa82f0 rotation;     // 00
    Vec4_aa82f0 translation;  // 30
};

struct HkpObj_aa82f0
{
    void GetColumnMajor(float* a_out) const;

    Vec4_aa82f0 translation;  // 00
    Vec4_aa82f0 rotation;     // 10
    Vec4_aa82f0 scale;        // 20
};
