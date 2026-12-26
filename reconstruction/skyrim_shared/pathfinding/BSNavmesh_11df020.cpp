// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11df020 BSNavmesh::Function11df020
// Adapted bodies: none
#include "BSNavmesh_11df020.h"

// Removes a vertex by swapping in the last vertex and remaps triangle corner indices.
void BSNavmesh::Function11df020(std::uint16_t a_vertexIndex)
{
    NavMeshMemContextGuard guard(0x4C);

    const std::uint32_t index = a_vertexIndex;
    const std::uint32_t oldSize = vertices.size;
    const std::uint32_t tailCount = oldSize - index - 1;
    const std::uint32_t moveCount = (tailCount < 1u) ? tailCount : 1u;
    ArrayMove_ce0980(&vertices.size, vertices.data, index, oldSize - moveCount, moveCount, sizeof(BSNavmeshVertex));
    --vertices.size;

    const std::uint32_t lastIndex = vertices.size;
    const std::uint32_t triCount = triangles.size;
    for (std::uint32_t i = 0; i < triCount; ++i) {
        for (std::uint32_t k = 0; k < 3; ++k) {
            if (triangles.data[i].vertices[k] == lastIndex) {
                triangles.data[i].vertices[k] = a_vertexIndex;
            }
        }
    }
}
