// Source exposure: mixed (the pinned image listing; its run-time type information; through the merged header of 0x4eea10, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the parts follow NavMeshSearchLOS_4eea10.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4e5840 AStarSearch<ParentSpaceNode, TeleportLink, 1>::AStarSearch
// CI hash: 0x4e5840 ??0?$AStarSearch@UParentSpaceNode@@UTeleportLink@@$00@@QEAA@XZ
// 0x4e8ee0 AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::AStarSearch
// CI hash: 0x4e8ee0 ??0?$AStarSearch@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@$02@@QEAA@XZ
// 0x4eb9c0 AStarSearch<BSFastNavmeshTriLocation, void*, 3>::AStarSearch
// CI hash: 0x4eb9c0 ??0?$AStarSearch@UBSFastNavmeshTriLocation@@PEAX$02@@QEAA@XZ
// 0x123d990 AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>::AStarSearch
// CI hash: 0x123d990 ??0?$AStarSearch@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@$0M@@@QEAA@XZ
// Adapted bodies: none.
#include "AStarSearch_4e5840.h"

// Starts a search with nothing visited and no cost known.
template <class State, class Link, int InlineCount>
AStarSearch<State, Link, InlineCount>::AStarSearch() :
    unk70(-1.0f),
    unk118(0),
    unk120(0),
    unk128(0),
    unk158(false)
{
}

template AStarSearch<ParentSpaceNode, TeleportLink, 1>::AStarSearch();
template AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>::AStarSearch();
template AStarSearch<BSFastNavmeshTriLocation, void*, 3>::AStarSearch();
template AStarSearch<BSPathSmootherPOVNode, BSPathSmootherPOVLink, 12>::AStarSearch();
