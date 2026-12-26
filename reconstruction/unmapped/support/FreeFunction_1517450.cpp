// Source exposure: mixed (the pinned image listing; community headers and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing; the matrix product has the shape of the merged FreeFunction_15170c0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1517450 Function1517450
// CI hash: 0x1517450 ?Function1517450@@YAXPEAUMatrix4_15170c0@@PEAY02$$CBMPEBUNiPoint3@@M@Z
// Adapted bodies: none.
#include "FreeFunction_1517450.h"

// Builds a transform from a rotation, a translation and a scale, then moves it to be relative to the shared origin.
void Function1517450(Matrix4_15170c0* a_out, const float (*a_rotate)[3], const NiPoint3* a_translate, float a_scale)
{
    SetTransform1517450(a_out, a_rotate, a_translate, a_scale);
    a_out->m[0][3] = a_translate->x - g_point20cff5c.x;
    a_out->m[1][3] = a_translate->y - g_point20cff5c.y;
    a_out->m[2][3] = a_translate->z - g_point20cff5c.z;
    a_out->m[3][3] = 1.0f;
}
