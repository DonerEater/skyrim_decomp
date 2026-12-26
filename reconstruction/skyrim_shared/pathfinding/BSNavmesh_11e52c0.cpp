// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling fo4-private declarations and community declarations, through bscore/BSTArray_3aa130.h and bscore/BSScrapArrayAllocator.h included by BSNavmesh_11e0b10.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11e52c0 BSNavmesh_11e52c0::FindCrossedEdge
// Adapted bodies: none.
#include "BSNavmesh_11e52c0.h"

// Return the first edge of the triangle, other than a_skipEdge, that the segment a_start-a_end crosses, or -1.
std::int32_t BSNavmesh_11e52c0::FindCrossedEdge(std::uint16_t a_triangle, std::int32_t a_skipEdge, const NiPoint3& a_start,
                                                const NiPoint3& a_end, NiPoint3& a_intersection, bool& a_nearStart,
                                                bool& a_nearEnd) const
{
    a_nearStart = false;
    a_nearEnd = false;
    const NavmeshTriangle_11e0b10& triangle = Triangle(a_triangle);
    NiPoint3 points[NavmeshTriangle_11e0b10::kCornerCount];
    for (std::int32_t corner = 0; corner < NavmeshTriangle_11e0b10::kCornerCount; ++corner) {
        const NiPoint3& vertex = Vertex(triangle.vertices[corner]).location;
        points[corner].x = vertex.x;
        points[corner].y = vertex.y;
        points[corner].z = vertex.z;
    }
    std::int32_t result = kNoEdge;
    for (std::int32_t edge = 0; edge < NavmeshTriangle_11e0b10::kCornerCount && result == kNoEdge; ++edge) {
        if (edge != a_skipEdge
            && IntersectSegments_11fbb50(a_start, a_end, points[edge], points[(edge + 1) % NavmeshTriangle_11e0b10::kCornerCount],
                                         kEdgeTolerance, a_intersection, a_nearStart, a_nearEnd)) {
            result = edge;
        }
    }
    return result;
}
