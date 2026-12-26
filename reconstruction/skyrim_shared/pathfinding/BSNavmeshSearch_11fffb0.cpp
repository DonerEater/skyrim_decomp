// Source exposure: mixed (sibling sources; community headers; the executable's RTTI; through bscore/BSTScatterTable.h, names from the sibling fo4-private, sibling symbol data and 2013 map names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_o2.cpp:226
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_o2.cpp:91
// 0x11fffb0 BSNavmeshSearch::GetSearchedTriangles
// Adapted bodies: BSNavmeshSearch::GetSearchedTriangles, from the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0); there the nodes are kept in a tree, and the step for one node, with its copy of the triangle, is in the second file.
#include "BSNavmeshSearch_11fffb0.h"

// Adds the triangle of every node of the search to an array; always succeeds.
bool BSNavmeshSearch::GetSearchedTriangles(BSScrapArray<BSFastNavmeshTriHandle>& a_triangles)
{
    const std::uint32_t extra = GetNodeMap().Count();
    const std::uint32_t previous = a_triangles.QSize();
    if (previous + extra > a_triangles.QAllocSize()) {
        a_triangles.SetAllocSize(previous + extra);
    }
    for (SearchNodeMap::ConstIterator it = GetNodeMap().BeginImpl(); it != GetNodeMap().EndImpl(); ++it) {
        SearchNode* node = nullptr;
        it.GetValue(node);
        // NOTE: original; the node is used without a test.
        const BSFastNavmeshTriHandle triangle = node->handle;
        a_triangles.Add(triangle);
    }
    return true;
}
