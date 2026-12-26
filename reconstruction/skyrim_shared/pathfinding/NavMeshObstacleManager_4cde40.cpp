// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4cde40 NavMeshObstacleManager_4cde40::Function4cde40
// Adapted bodies: none.
#include "NavMeshObstacleManager_4cde40.h"

// Connects two triangle edges: each navmesh gets a link to the other side, recorded on its edge.
bool NavMeshObstacleManager_4cde40::Function4cde40(MeshRef4cde40& meshA, const Side4cde40& sideA, MeshRef4cde40& meshB, const Side4cde40& sideB)
{
    Link4cde40 toB;
    toB.navmeshID = sideB.info->id;
    toB.triangle = sideB.triangle;
    const std::uint16_t linkA = meshA.mesh->AddLink_11df430(toB);
    const std::int32_t edgeA = sideA.edge;
    Triangle4cde40& triangleA = meshA.mesh->triangles[sideA.triangle];
    triangleA.flags |= 1 << edgeA;
    triangleA.links[edgeA] = linkA;

    Link4cde40 toA;
    toA.navmeshID = sideA.info->id;
    toA.triangle = sideA.triangle;
    const std::uint16_t linkB = meshB.mesh->AddLink_11df430(toA);
    const std::int32_t edgeB = sideB.edge;
    Triangle4cde40& triangleB = meshB.mesh->triangles[sideB.triangle];
    triangleB.flags |= 1 << edgeB;
    triangleB.links[edgeB] = linkB;
    return true;
}
