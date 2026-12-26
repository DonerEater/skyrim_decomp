// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_efcf20, Mat3_efcf20, Transform_efcf20, Bound_efcf20, x, y, z, m, rot00, translate24, scale30, center00, radius0C, Functionefcf20: GUESS(low)
#pragma once

#include <cstddef>

struct Vec3_efcf20
{
    float x;
    float y;
    float z;

    // Assigns x, y, and z components from a_rhs.
    Vec3_efcf20& operator=(const Vec3_efcf20& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Scales this vector by a scalar factor.
    Vec3_efcf20 operator*(float a_scale) const
    {
        return Vec3_efcf20{ x * a_scale, y * a_scale, z * a_scale };
    }

    // Adds a_rhs component-wise to this vector.
    Vec3_efcf20& operator+=(const Vec3_efcf20& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }
};

static_assert(sizeof(Vec3_efcf20) == 0x0C, "layout");

struct Mat3_efcf20
{
    float m[3][3];

    // Multiplies this 3x3 matrix by a_vec.
    Vec3_efcf20 operator*(const Vec3_efcf20& a_vec) const
    {
        return Vec3_efcf20{
            m[0][0] * a_vec.x + m[0][1] * a_vec.y + m[0][2] * a_vec.z,
            m[1][0] * a_vec.x + m[1][1] * a_vec.y + m[1][2] * a_vec.z,
            m[2][0] * a_vec.x + m[2][1] * a_vec.y + m[2][2] * a_vec.z,
        };
    }
};

static_assert(sizeof(Mat3_efcf20) == 0x24, "layout");

struct Transform_efcf20
{
    Mat3_efcf20 rot00;
    Vec3_efcf20 translate24;
    float scale30;
};

static_assert(offsetof(Transform_efcf20, translate24) == 0x24, "layout");
static_assert(offsetof(Transform_efcf20, scale30) == 0x30, "layout");

struct Bound_efcf20
{
    Vec3_efcf20 center00;
    float radius0C;
};

static_assert(offsetof(Bound_efcf20, radius0C) == 0x0C, "layout");

void Functionefcf20(Bound_efcf20* a_dst, const Bound_efcf20* a_src, const Transform_efcf20* a_xf);
