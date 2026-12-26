// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except IsWater, which follows a merged unit; class shapes and names from the sibling searches and merged units as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f4_mnipoint3ops.cpp:250
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_5_o2.cpp:386
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4eb2d0 NavMeshSearchFitSphere::IsGoalNode
// Adapted bodies: none in this file
#include "NavMeshSearchFitSphere_4eb2d0.h"

// Whether the sphere fits at the node: no avoided place there, room for the radius around the point and, when asked for,
// a place that passes the player's check.
bool NavMeshSearchFitSphere::IsGoalNode(const AStarNode* apNode)
{
    const BSPathingLocation location(apNode->NodeData);
    bool result = false;
    const bool avoided = pAvoidNodeArray && pAvoidNodeArray->GetCostForPoint(location.location) > 0.0f;
    if (!avoided) {
        if (bAllowWaterTriangles) {
            result = g_instance31ec8d8->Function11be010(location.location, fSphereRadius);
        } else {
            const BSNavmeshTriangle* const triangles = apNode->NodeData.pNavMesh->triangles;
            result = !triangles[apNode->NodeData.usTriangle].IsWater() && g_instance31ec8d8->Function11be080(location.location, fSphereRadius);
        }
        if (result && checkPlayerSight) {
            result = g_player3230778->Function75d8a0(nullptr, location.location);
        }
    }
    return result;
}
