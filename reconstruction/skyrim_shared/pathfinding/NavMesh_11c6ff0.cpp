// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11c6ff0 NavMesh_11c6ff0::IsWaterBoundary
// Adapted bodies: none.
#include "NavMesh_11c6ff0.h"

// An open edge counts as a boundary; otherwise the edge is one when the water flag differs across it.
bool NavMesh_11c6ff0::IsWaterBoundary(void* context, int edge, const NavmeshTriangle_11c6ff0* triangle)
{
    bool boundary = triangle->neighbours[edge] == 0xffff;
    if (!boundary) {
        BSTSmartPointer<NavmeshMesh_11c6ff0> mesh{ nullptr };
        std::uint16_t index;
        if (FindNeighbour_11df950(context, edge, &mesh, &index)) {
            const NavmeshTriangle_11c6ff0* triangles = mesh.ptr->triangles;
            boundary = triangles[index].water != triangle->water;
        }
    }
    return boundary;
}
