// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there; the pinned image listing).
// Code origin: the filter follows the pinned image listing; its call operator takes what the ray of BSNavmeshRaycast.h hands to a filter.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the filters are written from the pinned image listing
// TriangleFlag, TriangleFlag::kNoLargeCreatures, TriangleFlag::kPreferred: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kWater, IsClosedToLargeCreatures, IsWater, IsLedgeUp, CrossingOptions120c9e0, isLarge, canSwim, canWalk, CanEnter, CrossingFilter120c9e0, neighbour, options, a_triangle, a_info: GUESS(low)
// BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, BSNavmeshEdgeExtraInfo, BSNavmeshRaycast, BSNavmeshTriangle, canTraverse, Cast, EDGE_EXTRA_INFO_TYPE, FindMatchingEdgeFunctorUseHandles, flags, GetTriangle, info, kLedgeUp, matchEdge, navmesh, result, to, triangle, type: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
#pragma once

#include <cstdint>

#include "BSNavmeshRaycast.h"

// Marks of a triangle that have a known name.
enum TriangleFlag : std::uint32_t
{
    kNoLargeCreatures = 1 << 4,
    kPreferred = 1 << 6
};

// Bit 9 of the marks. guess: it stands for water, as in the merged filter for water triangles at 0x11b8fe0; the names canSwim and canWalk follow from that guess.
constexpr std::uint32_t kWater = 1 << 9;

// Whether a triangle is closed to large creatures.
inline bool IsClosedToLargeCreatures(const BSNavmeshTriangle& a_triangle)
{
    return (a_triangle.flags & kNoLargeCreatures) != 0;
}

// Whether a triangle carries bit 9, the one taken for water.
inline bool IsWater(const BSNavmeshTriangle& a_triangle)
{
    return (a_triangle.flags & kWater) != 0;
}

// Whether an edge is a ledge that leads up.
inline bool IsLedgeUp(const BSNavmeshEdgeExtraInfo* a_info)
{
    return a_info && a_info->type == EDGE_EXTRA_INFO_TYPE::kLedgeUp;
}

// What the one who takes the way is able to do.
struct CrossingOptions120c9e0
{
    // Whether he may stand on a triangle.
    bool CanEnter(const BSNavmeshTriangle& a_triangle) const
    {
        return (!isLarge || !IsClosedToLargeCreatures(a_triangle)) && (canSwim || !IsWater(a_triangle)) && (canWalk || IsWater(a_triangle));
    }

    bool isLarge;  // 0
    bool canSwim;  // 1
    bool canWalk;  // 2
};
static_assert(sizeof(CrossingOptions120c9e0) == 3, "CrossingOptions120c9e0 size");

// Lets the ray go where the options allow it.
class CrossingFilter120c9e0
{
public:
    // Refuses an edge without a triangle behind it, a crossing over a ledge that leads up, and one into a triangle that the options close.
    bool operator()(const BSFastNavmeshEdgeLocation&, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info) const
    {
        const BSNavmeshTriangle* neighbour = to.navmesh->GetTriangle(to.triangle);
        if (!neighbour) {
            return false;
        }
        if (IsLedgeUp(info)) {
            return false;
        }
        return options.CanEnter(*neighbour);
    }

    CrossingOptions120c9e0 options;  // 0
};
