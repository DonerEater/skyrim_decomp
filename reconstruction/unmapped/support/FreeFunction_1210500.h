// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_1210500, Matrix3_1210500, Function1210500, x, y, z, entry, SetZRotation, MakeXRotation, SetEulerAngles, a_sin, a_cos, a_angle, a_rhs, a_z, a_x, a_y, a_angles, a_out: GUESS(low) STANDIN
#pragma once

#include <cmath>
#include <cstddef>

struct Vec3_1210500
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1210500) == 0x0C, "Vec3_1210500 size");

struct Matrix3_1210500
{
    void SetZRotation(float a_sin, float a_cos)
    {
        entry[0][0] = a_cos;
        entry[0][1] = a_sin;
        entry[0][2] = 0.0f;
        entry[1][0] = -a_sin;
        entry[1][1] = a_cos;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    void MakeXRotation(float a_angle)
    {
        const float sn = std::sinf(a_angle);
        const float cs = std::cosf(a_angle);
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = cs;
        entry[1][2] = sn;
        entry[2][0] = 0.0f;
        entry[2][1] = -sn;
        entry[2][2] = cs;
    }

    Matrix3_1210500 operator*(const Matrix3_1210500& a_rhs) const;       // external: 0x1d6580
    void            SetEulerAngles(float a_z, float a_x, float a_y);     // external: 0xedf900

    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_1210500) == 0x24, "Matrix3_1210500 size");

void Function1210500(const Vec3_1210500* a_angles, Matrix3_1210500* a_out);  // compared: 0x1210500
