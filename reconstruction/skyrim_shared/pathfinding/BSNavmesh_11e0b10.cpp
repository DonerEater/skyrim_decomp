// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling fo4-private declarations and community declarations, through the included bscore/BSTArray_3aa130.h and bscore/BSScrapArrayAllocator.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11e0b10 BSNavmesh_11e0b10::CollectTriangleVertices
// Adapted bodies: none.
#include "BSNavmesh_11e0b10.h"

// Append every corner vertex of the listed triangles to a_vertices, each vertex once.
void BSNavmesh_11e0b10::CollectTriangleVertices(const BSTArray<std::uint16_t, BSScrapArrayAllocator_11e0b10>& a_triangles,
                                                BSTArray<std::uint16_t, BSScrapArrayAllocator_11e0b10>& a_vertices) const
{
    const std::uint32_t count = a_triangles.iSize;
    for (std::uint32_t i = 0; i < count; ++i) {
        const NavmeshTriangle_11e0b10& triangle = Triangle(static_cast<const std::uint16_t*>(a_triangles.QBuffer())[i]);
        for (std::uint32_t corner = 0; corner < NavmeshTriangle_11e0b10::kCornerCount; ++corner) {
            const std::uint16_t vertex = triangle.vertices[corner];
            std::uint32_t found = kNotFound;
            const std::uint32_t size = a_vertices.iSize;
            for (std::uint32_t j = 0; j < size && found == kNotFound; ++j) {
                if (static_cast<const std::uint16_t*>(a_vertices.QBuffer())[j] == vertex) {
                    found = j;
                }
            }
            if (found == kNotFound) {
                const std::uint32_t added = a_vertices.AddUninitialized(
                    BSTArrayAllocatorFunctor<BSScrapArrayAllocator_11e0b10>(&a_vertices), a_vertices.QAllocSize(), sizeof(std::uint16_t));
                static_cast<std::uint16_t*>(a_vertices.QBuffer())[added] = vertex;
            }
        }
    }
}
