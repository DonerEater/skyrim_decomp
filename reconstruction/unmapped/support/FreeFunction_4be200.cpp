// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4be200 Function4be200
#include "FreeFunction_4be200.h"

// Builds a navmesh triangle oriented with upward Z normal and appends it to the navmesh.
std::uint16_t Function4be200(Builder_4be200* a_self, std::uint16_t a_v0, std::uint16_t a_v1,
                             std::uint16_t a_v2)
{
    Triangle_4be200    tri;
    const Vec3_4be200* verts = a_self->navmesh.vertices;
    const Vec3_4be200  e1 = verts[a_v1] - verts[a_v0];
    const Vec3_4be200  e2 = verts[a_v2] - verts[a_v0];
    Vec3_4be200        normal = e1.Cross(e2);
    normal.Unitize();
    if (normal.z < 0.0f) {
        tri.vertices[1] = a_v2;
        tri.vertices[2] = a_v1;
    } else {
        tri.vertices[1] = a_v1;
        tri.vertices[2] = a_v2;
    }
    tri.vertices[0] = a_v0;
    return a_self->navmesh.AddTriangle(tri);
}
