// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources, 2013 linker map names and community headers through skyrim_shared/pathfinding/AStarSearch_4e8990.h and skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there).
// Code origin: the template is in AStarSearch_4eb4a0.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x123d430 AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>::GetPathToNode
// CI hash: 0x123d430 ??$GetPathToNode@VBSScrapArrayAllocator@@@?$AStarSearch@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@$0M@@@QEAAXPEBV?$AStarNode@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@@@AEAV?$BSTArray@UBSPathSmootherPOVNode@@VBSScrapArrayAllocator@@@@AEAV?$BSTArray@UBSPathSmootherPOVLink@@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none here; those of the template are listed in AStarSearch_4eb4a0.h
#include "AStarSearch_123d430.h"

// The states and steps of a smoothed path.
template void AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>::GetPathToNode<BSScrapArrayAllocator>(
    const Node* a_finalNode, BSTArray<BSPathSmootherPOVNode, BSScrapArrayAllocator>& a_path, BSTArray<BSPathSmootherPOVLink, BSScrapArrayAllocator>& a_links);
