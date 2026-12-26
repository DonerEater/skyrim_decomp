// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11dfb00 BSNavmesh_11dfb00::GetNeighbor
// Adapted bodies: none.
#include "BSNavmesh_11dfb00.h"

// Find the mesh and triangle across one edge of a triangle: an inner edge stays in this mesh, a flagged
// edge follows its link record to another mesh. Returns false when the edge has no neighbour.
bool BSNavmesh_11dfb00::GetNeighbor(std::uint16_t triangle, int edge, NavmeshRef_11dfb00** outMesh, std::uint16_t* outTriangle)
{
    const Triangle_11dfb00& tri = triangles[triangle];
    if (tri.neighbors[edge] != 0xFFFF) {
        if (tri.edgeFlags & (1 << edge)) {
            return GetLinkedNeighbor(triangle, edge, outMesh, outTriangle);
        }
        *outMesh = owner;
        *outTriangle = tri.GetNeighbor(edge);
        return true;
    }
    return false;
}
