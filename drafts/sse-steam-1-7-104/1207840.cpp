// Near miss: 76.48% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; member names that CommonLibSSE-NG also declares, taken from merged units of this project that carry them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1207840 BSPathBuilder::FindGoalTriangle
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// The goal-radius loop's float compares follow the fast floating-point model (cookbook rule 48).
#include "include/1207840/BSPathBuilder_1207840.h"

// Picks the goal location for one node of the solution and appends it to the
// goals: the boundary towards the next node when there is one to use, else the
// node's own location, else the closest nearby triangle within the goal radius.
std::uint32_t BSPathBuilder::FindGoalTriangle(std::int32_t nodeIndex, BSScrapArray<BSPathingLocation>& goals,
                                              BSScrapArray<NavmeshTriangleHit>& hits)
{
    BSVirtualPathingNode& node = solution->virtualPathingNodes[nodeIndex];
    if (nodeIndex != solution->virtualPathingNodes.size() - 1) {
        BSVirtualPathingNode& next = solution->virtualPathingNodes[nodeIndex + 1];
        if (nodeIndex < solution->lastLoadedVirtualNodeIndex) {
            if (next.location.clientData & 2) {
                BSPathingLocation boundary;
                if (FindNodeBoundaryLocation(node, next, boundary)) {
                    node.location = boundary;
                    goals.push_back(boundary);
                    return kFound;
                }
            }
        } else if (!node.Function1203bc0()) {
            BSPathingLocation boundary;
            if (FindNodeBoundaryLocation(node, next, boundary)) {
                node.location = boundary;
                goals.push_back(boundary);
                return kFound;
            }
        }
    }

    if (!(node.location.clientData & 2) && !solution->bIncompletePath) {
        GetTracker()->PostMessage2(g_noGoalTriangleText1ac2d50);
        return kFailed;
    }
    if (!node.location.RefreshNavmeshInfo()) {
        return kFailed;
    }
    if (!node.location.HasNavMeshData()) {
        GetTracker()->PostMessage1(g_goalOffNavmeshText1ac2d28);
        switch (g_navmeshInfoSource31ec8d8->FindNearbyTriangles(node.location, 10, hits)) {
        case 1:
            break;
        case 2:
            for (std::uint32_t i = 0; i < hits.size(); ++i) {
                const NiPoint3& point = hits[i].point;
                const float dz = node.location.location.z - point.z;
                const float dy = node.location.location.y - point.y;
                const float dx = node.location.location.x - point.x;
                const float distanceSquared = dx * dx + dy * dy;
                const float radius = request->goal.goalRadius;
                if (distanceSquared < radius * radius && dz > -64.0f && dz < 180.0f) {
                    BSPathingLocation closest(point, hits[i].navmesh, hits[i].triangle);
                    goals.push_back(closest);
                    return kFound;
                }
            }
            return FindTriangleForLocation(node.location, goals, false, hits);
        default:
            return kFailed;
        }
    }
    goals.push_back(node.location);
    return kFound;
}
