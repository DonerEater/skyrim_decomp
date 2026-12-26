// Source exposure: mixed (the pinned image listing; sibling source through the twin 0x15170c0).
// Code origin: adapted from the twin 0x15170c0 (unmapped/support/FreeFunction_15170c0): rows and columns are exchanged and the origin is another global.
// Adapted bodies: Function1517380, from its twin 0x15170c0, which is shaped like BuildTransformMatrix in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap.cpp:291
// SPDX-License-Identifier: CC0-1.0
// 0x1517380 Function1517380
// CI hash: 0x1517380 ?Function1517380@@YAXPEAUMatrix4_15170c0@@PEBUTransform_15170c0@@@Z
#include "FreeFunction_1517380.h"

// Writes a scaled rotation with its translation in the last column, then makes the translation relative
// to the origin. The first three values of the last row are left alone.
void Function1517380(Matrix4_15170c0* a_out, const Transform_15170c0* a_transform)
{
    float scale = a_transform->scale;
    a_out->m[0][0] = scale * a_transform->rot[0][0];
    a_out->m[0][1] = scale * a_transform->rot[0][1];
    a_out->m[0][2] = scale * a_transform->rot[0][2];
    a_out->m[0][3] = a_transform->translate.x;

    a_out->m[1][0] = scale * a_transform->rot[1][0];
    a_out->m[1][1] = scale * a_transform->rot[1][1];
    a_out->m[1][2] = scale * a_transform->rot[1][2];
    a_out->m[1][3] = a_transform->translate.y;

    a_out->m[2][0] = scale * a_transform->rot[2][0];
    a_out->m[2][1] = scale * a_transform->rot[2][1];
    a_out->m[2][2] = scale * a_transform->rot[2][2];
    a_out->m[2][3] = a_transform->translate.z;

    a_out->m[0][3] = a_transform->translate.x - g_origin_1517380.x;
    a_out->m[1][3] = a_transform->translate.y - g_origin_1517380.y;
    a_out->m[2][3] = a_transform->translate.z - g_origin_1517380.z;
    a_out->m[3][3] = 1.0f;
}
