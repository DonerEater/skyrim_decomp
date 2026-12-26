// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources, 2013 linker map names and community headers through skyrim_shared/pathfinding/AStarSearch_4eb4a0.h, labelled there; member names of the CrashLogger PDB).
// Code origin: the template is in AStarSearch_4eb4a0.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4e5300 AStarSearch<ParentSpaceNode, TeleportLink, 1>::GetPathToNode
// CI hash: 0x4e5300 ??$GetPathToNode@VBSTArrayHeapAllocator@@@?$AStarSearch@UParentSpaceNode@@UTeleportLink@@$00@@QEAAXPEBV?$AStarNode@UParentSpaceNode@@UTeleportLink@@@@AEAV?$BSTArray@UParentSpaceNode@@VBSTArrayHeapAllocator@@@@AEAV?$BSTArray@UTeleportLink@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none here; those of the template are listed in AStarSearch_4eb4a0.h
#include "AStarSearch_4e5300.h"

// The cells and doors of a way between cells.
template void AStarSearch<ParentSpaceNode, TeleportLink, 1>::GetPathToNode<BSTArrayHeapAllocator>(
    const Node* a_finalNode, BSTArray<ParentSpaceNode, BSTArrayHeapAllocator>& a_path, BSTArray<TeleportLink, BSTArrayHeapAllocator>& a_links);
