// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vec3_f05de0, Functionf05de0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Vec3_f05de0
{
    float x00;
    float y04;
    float z08;

    Vec3_f05de0() {}
    Vec3_f05de0(float a_x, float a_y, float a_z)
        : x00(a_x)
        , y04(a_y)
        , z08(a_z)
    {
    }

    inline Vec3_f05de0& operator=(const Vec3_f05de0& a_rhs)
    {
        x00 = a_rhs.x00;
        y04 = a_rhs.y04;
        z08 = a_rhs.z08;
        return *this;
    }
};

inline Vec3_f05de0 operator*(float a_scale, const Vec3_f05de0& a_v)
{
    return Vec3_f05de0(a_scale * a_v.x00, a_scale * a_v.y04, a_scale * a_v.z08);
}

void Functionf05de0(Vec3_f05de0* a_dst, float a_scale, const Vec3_f05de0* a_src,
    std::uint32_t a_count);  // compared: 0xf05de0

static_assert(sizeof(Vec3_f05de0) == 0x0C, "Vec3_f05de0 size");
