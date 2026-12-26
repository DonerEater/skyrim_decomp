// Source exposure: mixed (the public sibling momusdigital/f4_decomp, here and through skyrim_shared/pathfinding/BSNavmeshRaycast.h; CommonLibSSE-NG declarations through the same header, labelled there; the pinned image listing).
// Code origin: the filter is adapted from the two line of sight filters of BSNavmeshRaycast.h and follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_b_o2.cpp:669
// Adapted bodies: EdgeFilter86ca50::operator() from the cited sibling source (CC0-1.0), through CheckNavmeshLineOfSightFilter and CheckPathingLineOfSightFilter of BSNavmeshRaycast.h
// body: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that of EdgeFilter86ca50::operator()
// EdgeFilter86ca50, kBarredTriangles, neighbour: GUESS(low)
// BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, BSNavmeshEdgeExtraInfo, BSNavmeshRaycast, BSNavmeshTriangle, canTraverse, Cast, CombatNavmeshUtilities, EDGE_EXTRA_INFO_TYPE, FindMatchingEdgeFunctorUseHandles, flags, info, kLedgeDown, kLedgeUp, matchEdge, navmesh, result, to, triangle, triangles, type: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
#pragma once

#include "BSNavmeshRaycast.h"

namespace CombatNavmeshUtilities
{
    // Line of sight that also keeps out of some triangles.
    class EdgeFilter86ca50
    {
    public:
        // The marks of the triangles it keeps out of, bits 9 and 12. guess: what either of them stands for is not known.
        static constexpr std::uint32_t kBarredTriangles = 0x1200;

        // Refuses a crossing into a barred triangle, and one over a ledge of either kind.
        bool operator()(const BSFastNavmeshEdgeLocation&, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info) const
        {
            const BSNavmeshTriangle& neighbour = to.navmesh->triangles[to.triangle];
            if (neighbour.flags & kBarredTriangles) {
                return false;
            }

            bool canTraverse = true;
            if (info) {
                canTraverse = info->type != EDGE_EXTRA_INFO_TYPE::kLedgeUp && info->type != EDGE_EXTRA_INFO_TYPE::kLedgeDown;
            }
            return canTraverse;
        }
    };
}
