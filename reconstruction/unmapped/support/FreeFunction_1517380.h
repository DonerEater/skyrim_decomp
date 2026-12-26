// Source exposure: mixed (the pinned image listing; sibling source through the twin 0x15170c0).
// Code origin: adapted from the twin 0x15170c0 (unmapped/support/FreeFunction_15170c0): rows and columns are exchanged and the origin is another global.
// Adapted bodies: Function1517380, from its twin 0x15170c0, which is shaped like BuildTransformMatrix in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap.cpp:291
// SPDX-License-Identifier: CC0-1.0
// Vec3_15170c0, Transform_15170c0, Matrix4_15170c0, x, y, z, rot, translate, scale, m: GUESS(low); from FreeFunction_15170c0.h, labelled there
// g_origin_1517380, Function1517380, a_out, a_transform: GUESS(low)
#pragma once

#include "FreeFunction_15170c0.h"

extern Vec3_15170c0 g_origin_1517380;  // external: 0x20cff5c

void Function1517380(Matrix4_15170c0* a_out, const Transform_15170c0* a_transform);  // compared: 0x1517380
