// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources, 2013 linker map names and community headers through skyrim_shared/pathfinding/AStarSearch_4e8990.h and skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there).
// Code origin: the types follow the pinned image listing; the search and its functions are those of AStarSearch_4eb4a0.h.
// SPDX-License-Identifier: CC0-1.0
// BSPathSmootherPOVNode, BSPathSmootherPOVLink: EXE_RTTI STANDIN; the image names them as arguments of the search. The merged AStarSearch_123d670.h declares a search of its own, so it cannot stand beside AStarSearch_4eb4a0.h
// SmootherEdgeLocation123d430: STANDIN GUESS(low); an edge handle with a point. The merged BSNavmeshRaycast.h has a type for this, but brings its own NiPoint3 and cannot stand beside AStarSearch_4eb4a0.h
// Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name of the same member of BSFastNavmeshTriLocation in AStarSearch_4eb4a0.h
// crossed, reached, unk00, unk04, unk08, a_other: GUESS(low); the members of the link are those that its copy at 0x123cf20 takes over
// swap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name and form of the one in AStarSearch_4eb4a0.h, where the sources are cited
// a_left, a_right, temporary: GUESS(low)
// BSFastNavmeshEdgeHandle: from skyrim_shared/pathfinding/AStarSearch_4e8990.h, labelled there
// a_finalNode, a_links, a_path, AStarSearch, GetPathToNode, SwapItems: from skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there
#pragma once

#include "AStarSearch_4e8990.h"
#include "AStarSearch_4eb4a0.h"

// An edge and a point on it.
struct SmootherEdgeLocation123d430 : BSFastNavmeshEdgeHandle
{
    NiPoint3 Location;  // 18
};
static_assert(sizeof(SmootherEdgeLocation123d430) == 0x28, "SmootherEdgeLocation123d430 size");

// A state of the search that smooths a path.
struct BSPathSmootherPOVNode
{
    // Copies the two members and leaves the padding behind them alone, like the copy constructor of BSFastNavmeshTriLocation::Tri.
    BSPathSmootherPOVNode(const BSPathSmootherPOVNode& a_other) : unk00(a_other.unk00), unk08(a_other.unk08) {}

    const void*   unk00;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(BSPathSmootherPOVNode) == 0x10, "BSPathSmootherPOVNode size");

// The step from one state to the next. guess: over the first edge to the second.
struct BSPathSmootherPOVLink
{
    std::uint32_t             unk00;    // 00
    NiPoint3                  unk04;    // 04
    SmootherEdgeLocation123d430 crossed;  // 10
    SmootherEdgeLocation123d430 reached;  // 38
};
static_assert(sizeof(BSPathSmootherPOVLink) == 0x60, "BSPathSmootherPOVLink size");

// Exchanges two states as whole blocks.
inline void swap(BSPathSmootherPOVNode& a_left, BSPathSmootherPOVNode& a_right)
{
    std::uint64_t temporary[sizeof(BSPathSmootherPOVNode) / sizeof(std::uint64_t)];
    SwapItems(&a_left, &a_right, temporary, sizeof(BSPathSmootherPOVNode));
}

// Exchanges two steps as whole blocks.
inline void swap(BSPathSmootherPOVLink& a_left, BSPathSmootherPOVLink& a_right)
{
    std::uint64_t temporary[sizeof(BSPathSmootherPOVLink) / sizeof(std::uint64_t)];
    SwapItems(&a_left, &a_right, temporary, sizeof(BSPathSmootherPOVLink));
}
