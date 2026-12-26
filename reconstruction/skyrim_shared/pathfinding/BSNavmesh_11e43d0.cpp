// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers; sibling symbol maps through the included headers).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_3_f2.cpp:196
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmesh_util.cpp:3550
// 0x11e43d0 BSNavmesh::FindRandomPointWithinRadius
// Adapted bodies: FindRandomPointWithinRadius from the cited sibling sources (CC0-1.0)
// kAttempts, kEdgeDistance: GUESS(low)
#include "BSNavmesh_11e43d0.h"

#include <cmath>

// How often a random place is tried, and how far the result keeps from the edge of the mesh.
constexpr std::uint32_t kAttempts = 8;
constexpr float         kEdgeDistance = 64.0f;

// Picks random places inside a circle until one lies on the mesh; false when none of the tries does.
bool BSNavmesh::FindRandomPointWithinRadius(const NiPoint3& a_center, float a_radius, NiPoint3* a_result)
{
    bool     found = false;
    NiPoint3 offset = g_zeroPoint331c458;
    for (std::uint32_t attempt = 0; attempt < kAttempts && !found; ++attempt) {
        const float x = BSRandom::Float(-a_radius, a_radius);
        const float maxY = sqrtf(a_radius * a_radius - x * x);
        const float y = BSRandom::Float(-maxY, maxY);
        offset.x = x;
        offset.y = y;
        found = Function11e2ed0(offset + a_center, g_pathing31ec8d8->defaultFilter) != kNoTriangle;
    }
    if (!found) {
        return false;
    }
    offset += a_center;
    *a_result = MoveAwayFromEdge(offset, kEdgeDistance);
    return true;
}
