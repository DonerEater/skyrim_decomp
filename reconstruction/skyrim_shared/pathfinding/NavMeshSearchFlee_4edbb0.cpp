// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through NavMeshSearchFlee_4edbb0.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4edbb0 NavMeshSearchFlee::IsGoalNode
// CI hash: 0x4edbb0 ?IsGoalNode@NavMeshSearchFlee@@UEAA_NPEBU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f4_mnipoint3ops.cpp:249 NavMeshSearchFlee::IsGoalNode (CC0-1.0)
// Adapted bodies: NavMeshSearchFlee::IsGoalNode
// goalMesh, goalTriangle, center, toGoal, goalToStart, avoidCost: GUESS(low)
#include "NavMeshSearchFlee_4edbb0.h"

// Says whether a node is far enough away to stop the search.
bool NavMeshSearchFlee::IsGoalNode(const NodeType* a_node)
{
    const BSPathingLocation& goal = request->goal.location;
    if (favorGoingTowardsGoal) {
        BSTSmartPointer<BSNavmesh> goalMesh;
        std::uint16_t              goalTriangle;
        if (goal.GetNavMeshAndTriangle(goalMesh, goalTriangle) && goalMesh.get() == a_node->nodeData.navMesh &&
            a_node->nodeData.triangle == goalTriangle) {
            return true;
        }
    }
    if (a_node == startNode) {
        return false;
    }

    // NOTE: original writes these tests as "not at least" and "not above", which decides how a value that is not a number counts.
    const NiPoint3 center = a_node->nodeData.location;
    if (!((request->start.location.location - center).SqrXYLength() >= request->minFleeDistance * request->minFleeDistance)) {
        return false;
    }
    if (favorGoingTowardsGoal) {
        // The node has to lie nearer to the goal than the start does.
        const NiPoint3 toGoal = goalLocation - center;
        const NiPoint3 goalToStart = request->start.location.location - goalLocation;
        if (!(goalToStart.SqrLength() >= toGoal.SqrLength())) {
            return false;
        }
    }

    float avoidCost = 0.0f;
    if (request->avoidNodes) {
        avoidCost = request->avoidNodes->GetCostForPoint(center);
    }
    return !(avoidCost > 0.0f);
}
