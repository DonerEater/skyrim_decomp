// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x41abd0 Function41abd0
// Adapted bodies: none
#include "FreeFunction_41abd0.h"

#include <cmath>

// Builds a 3x3 rotation matrix from an angle and axis vector.
void Function41abd0(
    Matrix3_41abd0* a_self,
    float           a_angle,
    float           a_x,
    float           a_y,
    float           a_z)
{
    const float sn = std::sinf(a_angle);
    const float cs = std::cosf(a_angle);
    const float omcs = 1.0f - cs;

    const float x2 = a_x * a_x;
    const float y2 = a_y * a_y;
    const float z2 = a_z * a_z;
    const float xym = a_x * a_y * omcs;
    const float xzm = a_x * a_z * omcs;
    const float yzm = a_y * a_z * omcs;
    const float xsin = a_x * sn;
    const float ysin = a_y * sn;
    const float zsin = a_z * sn;

    a_self->entry[0][0] = x2 * omcs + cs;
    a_self->entry[0][1] = xym + zsin;
    a_self->entry[0][2] = xzm - ysin;
    a_self->entry[1][0] = xym - zsin;
    a_self->entry[1][1] = y2 * omcs + cs;
    a_self->entry[1][2] = yzm + xsin;
    a_self->entry[2][0] = xzm + ysin;
    a_self->entry[2][1] = yzm - xsin;
    a_self->entry[2][2] = z2 * omcs + cs;
}
