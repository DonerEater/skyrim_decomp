// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling fo4-private declarations and community declarations, through bscore/BSTArray_3aa130.h and bscore/BSScrapArrayAllocator.h included by BSNavmesh_11e0b10.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (declarations, through bscore/BSTArray_3aa130.h; nothing of its bodies is used here)
// BSNavmesh_11e0b10, NavmeshTriangle_11e0b10, NavmeshVertex_11e0b10, Triangle, Vertex, kCornerCount: declared and labelled in the included BSNavmesh_11e0b10.h
// vertices, location, NiPoint3, x, y, z: declared and labelled in the included BSNavmesh_11e0b10.h and gamebryo/nimain/NiPoint3_edbd10.h
// BSNavmesh_11e52c0: GUESS(low) STANDIN; the navigation mesh view of BSNavmesh_11e0b10.h with the function compared here
// FindCrossedEdge, IntersectSegments_11fbb50, kNoEdge, kEdgeTolerance, a_triangle, a_skipEdge, a_start, a_end, a_edgeStart, a_edgeEnd: GUESS(low)
// a_tolerance, a_intersection, a_nearStart, a_nearEnd, triangle, points, corner, vertex, result, edge: GUESS(low)
#pragma once

#include <cstdint>

#include "BSNavmesh_11e0b10.h"

// Edge index returned when no edge is crossed.
constexpr std::int32_t kNoEdge = -1;
// Tolerance handed to the segment test.
constexpr float kEdgeTolerance = 1.0f;

// Tests whether the segment a_start-a_end crosses the edge a_edgeStart-a_edgeEnd; writes the crossing point.
bool IntersectSegments_11fbb50(const NiPoint3& a_start, const NiPoint3& a_end, const NiPoint3& a_edgeStart,
                               const NiPoint3& a_edgeEnd, float a_tolerance, NiPoint3& a_intersection,
                               bool& a_nearStart, bool& a_nearEnd);

// The navigation mesh view of BSNavmesh_11e0b10.h, with the function compared in this unit.
struct BSNavmesh_11e52c0 : public BSNavmesh_11e0b10
{
    std::int32_t FindCrossedEdge(std::uint16_t a_triangle, std::int32_t a_skipEdge, const NiPoint3& a_start,
                                 const NiPoint3& a_end, NiPoint3& a_intersection, bool& a_nearStart,
                                 bool& a_nearEnd) const;  // compared: 0x11e52c0
};
