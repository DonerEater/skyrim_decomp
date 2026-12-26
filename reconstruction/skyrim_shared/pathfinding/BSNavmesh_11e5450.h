// Source exposure: mixed (the pinned image listing; the body adapted from the sibling decompilation; skyrim_shared/pathfinding/BSNavmesh_11e2ed0.h and gamebryo/nimain/NiPoint3_1000bc0.h, whose own sources, community headers and a sibling symbol file among them, are labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the body is adapted from the sibling named below; CommonLibSSE-NG (MIT) declarations in the included headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_f2.cpp:7
// 0x11e5450 BSNavmesh::FindCrossedEdge11e5450
// NavmeshEdgeHit11e5450, kind: GUESS(low)
// edge, point, points, corner, next: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNavmeshNoHit11e5450, kNavmeshCrossed11e5450: OBSERVED
// a_hit, a_triangleIndex, a_skippedEdge, a_start, a_end, vertex, a_left, a_right: GUESS(low)
// BSNavmesh, BSNavmeshTriangle, vertices, triangles, vertexData: from BSNavmesh_11e2ed0.h, labelled there
// IntersectSegments11fb4b0, a_firstStart, a_firstEnd, a_secondStart, a_secondEnd, a_intersection: GUESS(low) STANDIN; the names of skyrim_shared/pathfinding/FreeFunction_11fb4b0.h
// operator!=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); written outside the class here
// NiPoint3, x, y, z: from gamebryo/nimain/NiPoint3_1000bc0.h, labelled there
// BSNavmesh::FindCrossedEdge11e5450: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// Adapted bodies: BSNavmesh::FindCrossedEdge11e5450, from src/f4staging/f4blk_1424b0000_4_f2.cpp (0x1424b4a60) of momusdigital/f4_decomp@ac7151ed (CC0-1.0); operator!=, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:22 (MIT)
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPoint3_1000bc0.h"
#include "BSNavmesh_11e2ed0.h"

// Tells whether two points differ in a coordinate.
inline bool operator!=(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return a_left.x != a_right.x || a_left.y != a_right.y || a_left.z != a_right.z;
}

// Finds where two segments cross; the accepted unit of 0x11fb4b0 says: seen from above.
// Declared again here, because the header of that unit brings a second definition of NiPoint3 with it.
bool IntersectSegments11fb4b0(const NiPoint3& a_firstStart, const NiPoint3& a_firstEnd, const NiPoint3& a_secondStart,
                              const NiPoint3& a_secondEnd, NiPoint3& a_intersection);  // callee at 0x11fb4b0

// The kind of a search that crossed nothing, and of one that crossed an edge (the image writes these two).
constexpr std::int32_t kNavmeshNoHit11e5450 = 0;
constexpr std::int32_t kNavmeshCrossed11e5450 = 3;

// guess: what a search for a crossed edge finds.
struct NavmeshEdgeHit11e5450
{
    std::int32_t kind;   // 00
    std::int32_t edge;   // 04
    NiPoint3     point;  // 08
};
