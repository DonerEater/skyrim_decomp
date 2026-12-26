// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/NiPoint3_11ec460.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: BSNavmesh_11e3a50::ComputeTriangleZForLocation.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11e3a50 BSNavmesh_11e3a50::ComputeTriangleZForLocation
// CI hash: 0x11e3a50 ?ComputeTriangleZForLocation@BSNavmesh_11e3a50@@QEBA_NGAEBUNiPoint3@@AEAM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_3_f2.cpp:11
// Adapted bodies: BSNavmesh_11e3a50::ComputeTriangleZForLocation, from src/f4staging/f4blk_1424b0000_3_f2.cpp (0x1424b3360) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmesh_11e3a50.h"

// Gives the height of the triangle's plane at the location and reports whether the determinant of its two edges is large enough to solve for it.
bool BSNavmesh_11e3a50::ComputeTriangleZForLocation(std::uint16_t ausTriangleIndex, const NiPoint3& arLocation, float& arfRetZCoord) const
{
    const BSNavmeshTriangle_11e3a50& tri = static_cast<const BSNavmeshTriangle_11e3a50*>(Triangles.data)[ausTriangleIndex];
    const BSNavmeshVertex_11e3a50* vertices = static_cast<const BSNavmeshVertex_11e3a50*>(Vertices.data);
    const NiPoint3& corner0 = vertices[tri.Vertices[0]].Location;
    // The first corner's y is the base of both edges' y and of dy0, so it is read once.
    const float corner0Y = corner0.y;
    const NiPoint3& corner1 = vertices[tri.Vertices[1]].Location;
    const NiPoint3& corner2 = vertices[tri.Vertices[2]].Location;
    float det = (corner1.x - corner0.x) * (corner2.y - corner0Y) - (corner2.x - corner0.x) * (corner1.y - corner0Y);
    if (fabsf(det) > 0.01f) {
        float invDet = 1.0f / det;
        float dx1 = corner1.x - arLocation.x;
        float dx2 = corner2.x - arLocation.x;
        float dy1 = corner1.y - arLocation.y;
        float dy2 = corner2.y - arLocation.y;
        float dx0 = corner0.x - arLocation.x;
        float dy0 = corner0Y - arLocation.y;
        float w0 = (dx1 * dy2 - dx2 * dy1) * invDet;
        float w1 = (dx2 * dy0 - dx0 * dy2) * invDet;
        float w2 = (dx0 * dy1 - dx1 * dy0) * invDet;
        arfRetZCoord = w0 * corner0.z + w1 * corner1.z + w2 * corner2.z;
        return true;
    }
    return false;
}
