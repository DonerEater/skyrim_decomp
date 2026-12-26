// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; BSNavmeshTriangle from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11e5120 BSNavmesh_11e5120::FindInterectingEdge
// CI hash: 0x11e5120 ?FindInterectingEdge@BSNavmesh_11e5120@@QEAAHGHAEBUNiPoint2_11e5120@@0PEAU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_o2.cpp:109
// Adapted bodies: BSNavmesh_11e5120::FindInterectingEdge, from src/f4staging/f4blk_1424b0000_4_o2.cpp (0x1424b4530) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmesh_11e5120.h"

// Returns the first edge, other than the ignored one, that the segment meets while crossing it in one direction, or -1.
int BSNavmesh_11e5120::FindInterectingEdge(std::uint16_t ausTri, int aIgnoreEdge, const NiPoint2_11e5120& aStartPoint, const NiPoint2_11e5120& aEndPoint,
                                           NiPoint2_11e5120* apReturnIntersection)
{
    NiPoint2_11e5120 edgeVerts2D[3];
    for (int i = 0; i < 3; ++i) {
        const NiPoint3_11e5120& vert = Vertices[Triangles[ausTri].vertices[i]];
        edgeVerts2D[i] = NiPoint2_11e5120(vert.x, vert.y);
    }
    int iEdge = -1;
    for (int i = 0; i < 3 && iEdge == -1; ++i) {
        int iNext = (i + 1) % 3;
        if (i != aIgnoreEdge && Function11faaf0(edgeVerts2D[i], edgeVerts2D[iNext], aStartPoint, aEndPoint, apReturnIntersection)) {
            NiPoint2_11e5120 vec = aEndPoint - aStartPoint;
            NiPoint2_11e5120 edgeVec = edgeVerts2D[iNext] - edgeVerts2D[i];
            if (vec.x * edgeVec.y - vec.y * edgeVec.x > 0.0f) {
                iEdge = i;
            }
        }
    }
    return iEdge;
}
