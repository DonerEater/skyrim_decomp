// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function120e350: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Matrix33_120e350
{
    Matrix33_120e350 operator*(const Matrix33_120e350& a_rhs) const;         // callee: 0x1d6580
    void             FromEulerAnglesZXY(float a_z, float a_x, float a_y);   // callee: 0xedf900

    // Sets this matrix to a rotation about the Z axis by a_angle radians.
    inline void MakeZRotation(float a_angle)
    {
        const float sinA = std::sin(a_angle);
        const float cosA = std::cos(a_angle);
        entry[0][0] = cosA;
        entry[0][1] = sinA;
        entry[0][2] = 0.0f;
        entry[1][0] = -sinA;
        entry[1][1] = cosA;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    // Sets this matrix to a rotation about the X axis by a_angle radians.
    inline void MakeXRotation(float a_angle)
    {
        const float sinA = std::sin(a_angle);
        const float cosA = std::cos(a_angle);
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = cosA;
        entry[1][2] = sinA;
        entry[2][0] = 0.0f;
        entry[2][1] = -sinA;
        entry[2][2] = cosA;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix33_120e350) == 0x24, "Matrix33_120e350 size");

void Function120e350(float a_z, float a_x, float a_y, Matrix33_120e350* a_out);  // compared: 0x120e350
