// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Source exposure: mixed (the pinned image listing; the body adapted from the sibling decompilation; skyrim_shared/pathfinding/BSNavmesh_11e2ed0.h and gamebryo/nimain/NiPoint3_1000bc0.h, whose own sources, community headers and a sibling symbol file among them, are labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the body is adapted from the sibling named below; CommonLibSSE-NG (MIT) declarations in the included headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_f2.cpp:7
// 0x11e5450 BSNavmesh::FindCrossedEdge11e5450
// CI hash: 0x11e5450 ?FindCrossedEdge11e5450@BSNavmesh@@QEBAXAEAUNavmeshEdgeHit11e5450@@GHAEBVNiPoint3@@1@Z
// Labels: BSNavmesh_11e5450.h.
// Adapted bodies: BSNavmesh::FindCrossedEdge11e5450, from src/f4staging/f4blk_1424b0000_4_f2.cpp (0x1424b4a60) of momusdigital/f4_decomp@ac7151ed (CC0-1.0); operator!=, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:22 (MIT)
#include "BSNavmesh_11e5450.h"

// 0x11e5450
// Looks for the first edge of the triangle, other than a_skippedEdge, that the line from a_start to a_end crosses.
void BSNavmesh::FindCrossedEdge11e5450(NavmeshEdgeHit11e5450& a_hit, std::uint16_t a_triangleIndex, std::int32_t a_skippedEdge,
                                       const NiPoint3& a_start, const NiPoint3& a_end) const
{
    a_hit.edge = -1;
    a_hit.kind = kNavmeshNoHit11e5450;
    NiPoint3 points[3];
    for (std::int32_t corner = 0; corner < 3; ++corner) {
        const NiPoint3& vertex = vertexData[triangles[a_triangleIndex].vertices[corner]];
        points[corner].x = vertex.x;
        points[corner].y = vertex.y;
        points[corner].z = vertex.z;
    }
    for (std::int32_t edge = 0; edge < 3 && a_hit.kind == kNavmeshNoHit11e5450; ++edge) {
        const std::int32_t next = (edge + 1) % 3;
        if (edge != a_skippedEdge && points[edge] != points[next] &&
            IntersectSegments11fb4b0(points[edge], points[next], a_start, a_end, a_hit.point)) {
            a_hit.kind = kNavmeshCrossed11e5450;
            a_hit.edge = edge;
        }
    }
}
