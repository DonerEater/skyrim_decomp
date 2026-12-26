// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; community headers; sibling symbol maps through the included headers).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmesh_loadsave.cpp:158
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:323
// 0x4bc2b0 NavMesh::CopyNavMeshDataTo
// Adapted bodies: CopyNavMeshDataTo, and BSTScatterTableIterator, begin, end and GetAt in the header, from the cited sibling sources (CC0-1.0)
#include "NavMesh_4bc2b0.h"

// Copies the geometry, the links and the registered obstacles of this mesh to another one.
void NavMesh::CopyNavMeshDataTo(BSTSmartPointer<NavMesh>& a_copy) const
{
    // NOTE: original; every list is copied except doorPortals, which the cited body in navmesh_loadsave.cpp leaves out too.
    a_copy->parentCell = parentCell;
    vertices.CopyTo(a_copy->vertices);
    triangles.CopyTo(a_copy->triangles);
    extraEdgeInfo.CopyTo(a_copy->extraEdgeInfo);
    coverArray.CopyTo(a_copy->coverArray);
    meshGrid.CopyTo(a_copy->meshGrid);
    obstacles.CopyTo(a_copy->obstacles);
    closedDoors.CopyTo(a_copy->closedDoors);

    using ObstacleMap = BSTHashMap<std::uint16_t, ObstacleDataPointer>;
    const ObstacleMap& map = *triangleToObstacleMap;
    const ObstacleMap::Iterator last = map.end();
    for (ObstacleMap::Iterator it = map.begin(); it != last; ++it) {
        std::uint16_t       triangle;
        ObstacleDataPointer obstacle;
        map.GetAt(it, triangle, obstacle);
        a_copy->triangleToObstacleMap->SetAt(triangle, obstacle);
    }
}
