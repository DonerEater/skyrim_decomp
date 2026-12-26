// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed through BSNavmeshMath_11fa5f0.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11e38d0 NavMesh_11e38d0::TestTriangle
// Adapted bodies: none.
#include "NavMesh_11e38d0.h"

#include <cfloat>

// Loads the three vertices of a_triangleIndex, tests whether a_location projects inside the triangle, and invokes a_visitor on a hit.
void NavMesh_11e38d0::TestTriangle(std::uint16_t a_triangleIndex, const Point3_11e38d0& a_location, NavMeshVisitor_11e38d0* a_visitor, float& a_zDiff) const
{
    Point3_11e38d0 v0;
    Point3_11e38d0 v1;
    Point3_11e38d0 v2;

    const NavMeshTriangle_11e38d0& triangle = triangles[a_triangleIndex];
    v0 = vertices[triangle.vertexIndices[0]];
    v1 = vertices[triangle.vertexIndices[1]];
    v2 = vertices[triangle.vertexIndices[2]];

    if (BSNavmeshMath_11fa5f0::IsPointInsideTriangle(v0, v1, v2, a_location, a_zDiff, FLT_MAX, FLT_MAX)) {
        const Point3_11e38d0 hitPoint(a_location.x, a_location.y, a_location.z + a_zDiff);
        a_visitor->Visit(a_location, this, a_triangleIndex, hitPoint);
    }
}
