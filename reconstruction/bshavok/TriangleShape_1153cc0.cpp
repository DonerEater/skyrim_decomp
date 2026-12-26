// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: TriangleShape_1153cc0::GetBoundingBox.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1153cc0 TriangleShape_1153cc0::GetBoundingBox
// CI hash: 0x1153cc0 ?GetBoundingBox@TriangleShape_1153cc0@@UEBA?AUhkAabb_1153cc0@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141960000_c_o2.cpp:27
// Adapted bodies: TriangleShape_1153cc0::GetBoundingBox.
// CrashLogger lists 0x1153cc0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "TriangleShape_1153cc0.h"

// Boxes the three corner positions.
hkAabb_1153cc0 TriangleShape_1153cc0::GetBoundingBox() const
{
    hkVector4f_1153cc0 points[3];
    points[0] = triangle->v0->position;
    points[1] = triangle->v1->position;
    points[2] = triangle->v2->position;
    hkAabb_1153cc0 box;
    CalcAabb_1153cc0(points, 3, box);
    return box;
}
