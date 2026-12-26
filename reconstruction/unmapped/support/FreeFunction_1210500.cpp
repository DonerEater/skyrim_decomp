// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
// 0x1210500 Function1210500
#include "FreeFunction_1210500.h"

// Builds a 3x3 rotation matrix from Euler angles, fast-pathing zero roll and zero pitch/roll.
void Function1210500(const Vec3_1210500* a_angles, Matrix3_1210500* a_out)
{
    const float y = a_angles->y;
    const float z = a_angles->z;
    const float x = a_angles->x;
    if (y == 0.0f) {
        const float sinZ = std::sinf(z);
        const float cosZ = std::cosf(z);
        if (x == 0.0f) {
            a_out->SetZRotation(sinZ, cosZ);
        } else {
            Matrix3_1210500 rotZ;
            rotZ.SetZRotation(sinZ, cosZ);
            Matrix3_1210500 rotX;
            rotX.MakeXRotation(x);
            *a_out = rotZ * rotX;
        }
    } else {
        a_out->SetEulerAngles(z, x, y);
    }
}
