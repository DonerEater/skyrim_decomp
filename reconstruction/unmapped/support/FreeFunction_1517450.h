// Source exposure: mixed (the pinned image listing; community headers and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing; the matrix product has the shape of the merged FreeFunction_15170c0, whose matrix type is used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1517450, SetTransform1517450, a_out, a_rotate, a_translate, a_scale: GUESS(low)
// Matrix4_15170c0: from FreeFunction_15170c0.h; NiPoint3, g_point20cff5c: from FreeFunction_1546c90.h; those headers label them
#pragma once

#include "FreeFunction_15170c0.h"
#include "FreeFunction_1546c90.h"

// Fills the upper three rows with a scaled rotation and a translation.
inline void SetTransform1517450(Matrix4_15170c0* a_out, const float (*a_rotate)[3], const NiPoint3* a_translate, float a_scale)
{
    a_out->m[0][0] = a_scale * a_rotate[0][0];
    a_out->m[0][1] = a_scale * a_rotate[0][1];
    a_out->m[0][2] = a_scale * a_rotate[0][2];
    a_out->m[0][3] = a_translate->x;
    a_out->m[1][0] = a_scale * a_rotate[1][0];
    a_out->m[1][1] = a_scale * a_rotate[1][1];
    a_out->m[1][2] = a_scale * a_rotate[1][2];
    a_out->m[1][3] = a_translate->y;
    a_out->m[2][0] = a_scale * a_rotate[2][0];
    a_out->m[2][1] = a_scale * a_rotate[2][1];
    a_out->m[2][2] = a_scale * a_rotate[2][2];
    a_out->m[2][3] = a_translate->z;
}

void Function1517450(Matrix4_15170c0* a_out, const float (*a_rotate)[3], const NiPoint3* a_translate, float a_scale);  // compared: 0x1517450
