// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; BSNavmeshTriangle from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11e2480 BSNavmesh_11e2480::GetCircumCenter
// CI hash: 0x11e2480 ?GetCircumCenter@BSNavmesh_11e2480@@QEBA?AUNiPoint3_11e2480@@G@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_1_o2.cpp:115
// Adapted bodies: BSNavmesh_11e2480::GetCircumCenter, from src/f4staging/f4blk_1424b0000_1_o2.cpp (0x1424b1e70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmesh_11e2480.h"

// Returns the point equidistant in x and y from the corners of a triangle, with the largest z of the three corners.
NiPoint3_11e2480 BSNavmesh_11e2480::GetCircumCenter(std::uint16_t a_triangleIndex) const
{
    const NiPoint3_11e2480 a = vertices[triangles[a_triangleIndex].vertices[0]];
    const NiPoint3_11e2480 b = vertices[triangles[a_triangleIndex].vertices[1]];
    const NiPoint3_11e2480 c = vertices[triangles[a_triangleIndex].vertices[2]];
    const float bx = b.x - a.x;
    const float by = b.y - a.y;
    const float cx = c.x - a.x;
    const float cy = c.y - a.y;
    const float bLength = by * by + bx * bx;
    const float cLength = cy * cy + cx * cx;
    const float reciprocal = 0.5f / (cy * bx - cx * by);
    float z = c.z;
    if (a.z >= b.z && a.z >= c.z) {
        z = a.z;
    } else if (b.z >= c.z) {
        z = b.z;
    }
    return NiPoint3_11e2480(a.x - (cLength * by - bLength * cy) * reciprocal, (cLength * bx - bLength * cx) * reciprocal + a.y, z);
}
