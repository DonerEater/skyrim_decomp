// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources, 2013 linker map names and community headers through skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there).
// Code origin: the template is in AStarSearch_4eb4a0.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4e8990 AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::GetPathToNode
// CI hash: 0x4e8990 ??$GetPathToNode@VBSScrapArrayAllocator@@@?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02@@QEAAXPEBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AEAV?$BSTArray@UBSFastNavmeshTriLocation@@VBSScrapArrayAllocator@@@@AEAV?$BSTArray@UBSFastNavmeshEdgeHandle@@VBSScrapArrayAllocator@@@@@Z
// 0x4efcf0 AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::GetPathToNode
// CI hash: 0x4efcf0 ??$GetPathToNode@VBSTArrayHeapAllocator@@@?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02@@QEAAXPEBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AEAV?$BSTArray@UBSFastNavmeshTriLocation@@VBSTArrayHeapAllocator@@@@AEAV?$BSTArray@UBSFastNavmeshEdgeHandle@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none here; those of the template are listed in AStarSearch_4eb4a0.h
#include "AStarSearch_4e8990.h"

// The path over the triangles of a navmesh, written to arrays on the scrap heap.
template void AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::GetPathToNode<BSScrapArrayAllocator>(
    const Node* a_finalNode, BSTArray<BSFastNavmeshTriLocation, BSScrapArrayAllocator>& a_path, BSTArray<BSFastNavmeshEdgeHandle, BSScrapArrayAllocator>& a_links);

// The same path, written to arrays on the usual heap.
template void AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::GetPathToNode<BSTArrayHeapAllocator>(
    const Node* a_finalNode, BSTArray<BSFastNavmeshTriLocation, BSTArrayHeapAllocator>& a_path, BSTArray<BSFastNavmeshEdgeHandle, BSTArrayHeapAllocator>& a_links);
