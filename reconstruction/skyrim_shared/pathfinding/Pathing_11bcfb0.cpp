// Source exposure: mixed (the pinned image listing; sibling sources; community declarations, CrashLogger PDB names and run-time type information through the included headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below and in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11bcfb0 Pathing::Function11bcfb0
// Adapted bodies: none; GetNavMeshHeight in the sibling source below does the same work with the same limit
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathfind.cpp:1382
// kMaxHeightDifference, point, found, navMesh, triangle: GUESS(low)
#include "Pathing_11bcfb0.h"

#include <cmath>

namespace
{
    // How far the height of the navmesh may lie from the height of the location.
    constexpr float kMaxHeightDifference = 180.0f;
}

// Gives the height of the navmesh at a location. Without one close enough it gives the location's own height and false.
bool Pathing::Function11bcfb0(BSPathingLocation& a_location, float& a_heightOut)
{
    AutoMemContext context(kPathingMemContext);
    bool found = false;
    const NiPoint3 point = a_location.location;
    if (a_location.Function11b70b0()) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t triangle = 0;
        if (a_location.GetNavMeshAndTriangle(navMesh, triangle) &&
            navMesh->ComputeTriangleZForLocation(triangle, point, a_heightOut)) {
            found = std::fabs(a_heightOut - point.z) < kMaxHeightDifference;
        }
    }
    if (!found) {
        a_heightOut = point.z;
    }
    return found;
}
