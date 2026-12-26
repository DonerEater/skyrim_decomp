// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MakeRotation_fbed60: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfbed60 Functionfbed60
// Adapted bodies: none
#include "FreeFunction_fbed60.h"

#include <cmath>

// Builds a 3x3 rotation matrix from an angle (radians) and unit axis components.
inline void MakeRotation_fbed60(Mat3_fbed60* a_out, float a_angle, float a_x, float a_y, float a_z)
{
    const float s = std::sinf(a_angle);
    const float c = std::cosf(a_angle);
    const float omc = 1.0f - c;

    const float xx = a_x * a_x;
    const float yy = a_y * a_y;
    const float zz = a_z * a_z;
    const float xy = a_x * a_y * omc;
    const float xz = a_x * a_z * omc;
    const float yz = a_y * a_z * omc;
    const float sx = a_x * s;
    const float sy = a_y * s;
    const float sz = a_z * s;

    a_out->entry[0][0] = xx * omc + c;
    a_out->entry[0][1] = xy + sz;
    a_out->entry[0][2] = xz - sy;
    a_out->entry[1][0] = xy - sz;
    a_out->entry[1][1] = yy * omc + c;
    a_out->entry[1][2] = yz + sx;
    a_out->entry[2][0] = xz + sy;
    a_out->entry[2][1] = yz - sx;
    a_out->entry[2][2] = zz * omc + c;
}

// Builds a 3x3 rotation matrix from an angle (radians) and unit rotation axis vector.
void Functionfbed60(Mat3_fbed60* a_out, float a_angle, const Vec3_fbed60* a_axis)
{
    MakeRotation_fbed60(a_out, a_angle, a_axis->x, a_axis->y, a_axis->z);
}
