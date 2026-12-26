// Source exposure: mixed (the public sibling momusdigital/f4_decomp, here through the merged NavmeshEdgeStack1241770.cpp; the same sibling and CommonLibSSE-NG declarations through bscore/BSTArray_ce0a20.h and skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there; the pinned image listing).
// Code origin: the filter is adapted from the merged NavmeshEdgeStack1241770::AddVisibleEdge, the same test as a function of its own, which is adapted from the cited sibling source; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_7_f2.cpp:20
// Adapted bodies: RaisedEdgeCollector1242a30::operator() from the cited sibling source (CC0-1.0), through NavmeshEdgeStack1241770.cpp
// body: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that of RaisedEdgeCollector1242a30::operator()
// crossing, planeHeight, meshHeight, unk20: GUESS(low)
// edges, planeOrigin, planeNormal: GUESS(low); the names of the merged NavmeshEdgeStack1241770.h, which brings another NiPoint3 and so cannot stand beside BSNavmeshRaycast.h
// Function11fd240, a_point, a_origin, a_normal, a_height, a_item: GUESS(low); Function11fd240 is declared as in the merged unmapped/support/FreeFunction_11fd240.h, which brings another NiPoint3
// RaisedEdgeCollector1242a30: STANDIN GUESS(low); the merged NavmeshEdgeStack1241770 has the same members, but it has no call operator, takes BSNavmeshEdgeLocation and brings another NiPoint3
// Add, BSScrapArrayAllocator, BSTArray: from bscore/BSTArray_ce0a20.h, labelled there
// BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, BSNavmeshEdgeExtraInfo, BSNavmeshRaycast, canTraverse, Cast, ComputeTriangleZForLocation, FindMatchingEdgeFunctorUseHandles, from, location, matchEdge, navmesh, NiPoint3, result, triangle, z: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
#pragma once

#include <cstddef>

#include "../../bscore/BSTArray_ce0a20.h"
#include "BSNavmeshRaycast.h"

// guess: gives the height of a plane under or over a point, and fails for an upright plane.
bool Function11fd240(const NiPoint3& a_point, const NiPoint3& a_origin, const NiPoint3& a_normal, float& a_height);  // callee at 0x11fd240

// noinline: the target calls this instance out of line
template <>
std::uint32_t BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator>::Add(const BSFastNavmeshEdgeLocation& a_item);  // callee at 0x1243c90, declared only

// Lets the ray cross every edge and keeps those at which the navmesh lies above a plane.
class RaisedEdgeCollector1242a30
{
public:
    // Adds the crossing when the plane lies below the navmesh there.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle&, const BSNavmeshEdgeExtraInfo*)
    {
        BSFastNavmeshEdgeLocation crossing = from;
        float planeHeight = crossing.location.z;
        float meshHeight = crossing.location.z;
        if (!Function11fd240(crossing.location, planeOrigin, planeNormal, planeHeight)) {
            return true;
        }
        if (!from.navmesh->ComputeTriangleZForLocation(from.triangle, from.location, meshHeight)) {
            return true;
        }
        if (planeHeight < meshHeight) {
            edges.Add(crossing);
        }
        return true;
    }

    BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator> edges;  // 00
    std::uint8_t unk20[0x20];  // 20
    const NiPoint3& planeOrigin;  // 40
    const NiPoint3& planeNormal;  // 48
};
static_assert(offsetof(RaisedEdgeCollector1242a30, unk20) == 0x20, "unk20 offset");
static_assert(sizeof(RaisedEdgeCollector1242a30) == 0x50, "RaisedEdgeCollector1242a30 size");
