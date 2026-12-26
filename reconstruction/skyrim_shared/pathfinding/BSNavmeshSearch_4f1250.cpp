// Source exposure: mixed (sibling sources; merged units; community declarations; sibling symbol map; the pinned image listing and its run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_d_f5.cpp:231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:581 (the filter set and its filters)
// Adapted bodies: NavMeshSearchSLPoint::Function4f1250, after the last part of the cited FindStraightLinePath; the scratch array is in bscore/BSTArray_3c39c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f1250 NavMeshSearchSLPoint::Function4f1250
#include "BSNavmeshSearch_4f1250.h"

// Searches a path between two places with the standard filters of the request; only tells whether there is one.
bool NavMeshSearchSLPoint::Function4f1250(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal)
{
    constexpr std::uint32_t kExpectedSteps = 0x20;

    BSScrapArray<BSFastNavmeshTriLocation> nodes(kExpectedSteps, 0);
    BSScrapArray<BSFastNavmeshEdgeHandle>  links(kExpectedSteps, 0);
    BSNavmeshSearchFilters                 filters(rCurrentRequest, rHighLevelSolution, rBadNodes);
    return Function11ff790(a_start, a_goal, nodes, links, filters);
}
