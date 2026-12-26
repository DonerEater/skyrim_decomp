// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11dfbe0 BSNavmesh_11dfbe0::GetAdjacentTriangle
// Adapted bodies: none.
#include "BSNavmesh_11dfbe0.h"

// Find the triangle across an edge, inside this mesh or, for an outward edge, in the neighbouring mesh.
bool BSNavmesh_11dfbe0::GetAdjacentTriangle(const EdgeRef_11dfbe0& a_edge, TriangleRef_11dfbe0& a_out) const
{
    const std::int32_t edge = a_edge.edge;
    const std::uint16_t index = a_edge.triangle;
    bool found = false;
    const Triangle_11dfbe0& triangle = triangles[index];
    if (triangle.links[edge] != 0xFFFF) {
        const BSNavmesh_11dfbe0* mesh = this;
        std::uint16_t target = 0;
        bool linked = false;
        if (triangle.flags & (1 << edge)) {
            const EdgeExit_11dfbe0* exit = GetEdgeExit(index, edge);
            if (exit && exit->meshId) {
                MeshInfo_11dfbe0* info = g_meshInfoMap_31ecc58->GetInfo(exit->meshId);
                BSNavmesh_11dfbe0* other;
                if (info && info->GetMesh(other) && exit->triangle < other->triangleCount) {
                    mesh = other;
                    target = exit->triangle;
                    linked = true;
                }
            }
        } else {
            target = triangle.links[static_cast<std::uint32_t>(edge)];
            linked = true;
        }
        if (linked) {
            a_out.meshHandle = mesh->handle;
            a_out.triangle = target;
            found = true;
        }
    }
    return found;
}
