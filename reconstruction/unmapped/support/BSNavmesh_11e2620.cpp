// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; BSNavmeshTriangle from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11e2620 BSNavmesh_11e2620::GetCircumCenter2D
// CI hash: 0x11e2620 ?GetCircumCenter2D@BSNavmesh_11e2620@@QEBAXGAEAUNiPoint3_11e2620@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_2_o2.cpp:7
// Adapted bodies: BSNavmesh_11e2620::GetCircumCenter2D, from src/f4staging/f4blk_1424b0000_2_o2.cpp (0x1424b2010) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmesh_11e2620.h"

// Writes the point equidistant in x and y from the corners of a triangle, with z set to zero.
void BSNavmesh_11e2620::GetCircumCenter2D(std::uint16_t a_triangleIndex, NiPoint3_11e2620& a_center) const
{
    const NiPoint3_11e2620 first = vertices[triangles[a_triangleIndex].vertices[0]].location;
    const NiPoint3_11e2620 second = vertices[triangles[a_triangleIndex].vertices[1]].location;
    const NiPoint3_11e2620 third = vertices[triangles[a_triangleIndex].vertices[2]].location;
    const float dx1 = second.x - first.x;
    const float dy1 = second.y - first.y;
    const float dx2 = third.x - first.x;
    const float dy2 = third.y - first.y;
    const float length1Squared = dy1 * dy1 + dx1 * dx1;
    const float length2Squared = dy2 * dy2 + dx2 * dx2;
    a_center.z = 0.0f;
    const float determinant = dy2 * dx1 - dx2 * dy1;
    const float scale = 0.5f / determinant;
    const float xNumerator = length2Squared * dy1 - length1Squared * dy2;
    const float yNumerator = length2Squared * dx1 - length1Squared * dx2;
    a_center.x = first.x - xNumerator * scale;
    a_center.y = yNumerator * scale + first.y;
}
