// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x120e350 Function120e350
#include "FreeFunction_120e350.h"

// Builds a 3x3 rotation matrix from ZXY Euler angles into *a_out, using simplified paths when a_y or a_x is zero.
void Function120e350(float a_z, float a_x, float a_y, Matrix33_120e350* a_out)
{
    if (a_y == 0.0f) {
        if (a_x == 0.0f) {
            a_out->MakeZRotation(a_z);
        } else {
            Matrix33_120e350 rotZ;
            rotZ.MakeZRotation(a_z);
            Matrix33_120e350 rotX;
            rotX.MakeXRotation(a_x);
            *a_out = rotZ * rotX;
        }
    } else {
        a_out->FromEulerAnglesZXY(a_z, a_x, a_y);
    }
}
