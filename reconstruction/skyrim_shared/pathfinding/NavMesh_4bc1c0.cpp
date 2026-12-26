// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; community headers; sibling symbol maps through the included headers).
// Code origin: adapted from the cited sibling bodies (via NavMesh_4bc2b0.cpp) and corrected to the pinned image listing; class layout from the merged unit NavMesh_4bc2b0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmesh_loadsave.cpp:158
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:323
// 0x4bc1c0 NavMesh::Function4bc1c0
// Adapted bodies: Function4bc1c0, adapted from the first part of NavMesh::CopyNavMeshDataTo in NavMesh_4bc2b0.cpp and the cited sibling sources (CC0-1.0)
#include "NavMesh_4bc1c0.h"

// Copies the parent cell, the geometry, the links and the obstacle list to another mesh.
void NavMesh::Function4bc1c0(BSTSmartPointer<NavMesh>& a_copy) const
{
    // NOTE: original; every list is copied except doorPortals, matching CopyNavMeshDataTo and the cited sibling body.
    a_copy->parentCell = parentCell;
    vertices.CopyTo(a_copy->vertices);
    triangles.CopyTo(a_copy->triangles);
    extraEdgeInfo.CopyTo(a_copy->extraEdgeInfo);
    coverArray.CopyTo(a_copy->coverArray);
    meshGrid.CopyTo(a_copy->meshGrid);
    obstacles.CopyTo(a_copy->obstacles);
    closedDoors.CopyTo(a_copy->closedDoors);
}
