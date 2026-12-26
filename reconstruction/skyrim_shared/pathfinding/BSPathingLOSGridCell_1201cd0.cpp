// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers through the included headers; 2013 linker map names).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1201cd0 BSPathingLOSGridCell::SetLOSMapFromSeenTriangles
// CI hash: 0x1201cd0 ?SetLOSMapFromSeenTriangles@BSPathingLOSGridCell@@QEBA_NAEAV?$BSTSmartPointer@VBSPathingLOSMap@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:441 BSPathingLOSGridCell::SetLOSMapFromSeenTriangles (CC0-1.0)
// Adapted bodies: BSPathingLOSGridCell::SetLOSMapFromSeenTriangles and, as its second half, BSPathingLOSGridCell::WriteSeenTriangles
// triangles, count, triangle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// values, navmesh, seenCount, triangleCount, i: GUESS(low)
#include "BSPathingLOSGridCell_1201cd0.h"

// Writes the values of the cell's triangles to the values of its whole mesh. A cell without values of its own
// marks all of its triangles as seen, or those without a value as not seen.
inline void BSPathingLOSGridCell::WriteSeenTriangles(const TriangleList1201e10& a_triangles, std::uint8_t* a_values) const
{
    const std::uint32_t seenCount = seenTriangles.size;
    if (seenCount != 0) {
        const std::uint32_t triangleCount = a_triangles.size;
        const std::uint32_t count = seenCount < triangleCount ? seenCount : triangleCount;
        for (std::uint32_t i = 0; i < count; ++i) {
            a_values[a_triangles.Items()[i]] = seenTriangles.Items()[i];
        }
    } else if (allSeen) {
        for (std::uint32_t i = 0; i < a_triangles.size; ++i) {
            a_values[a_triangles.Items()[i]] = kTriangleSeen;
        }
    } else {
        for (std::uint32_t i = 0; i < a_triangles.size; ++i) {
            const std::uint16_t triangle = a_triangles.Items()[i];
            if (a_values[triangle] == kTriangleUnknown) {
                a_values[triangle] = kTriangleNotSeen;
            }
        }
    }
}

// Copies the values of this cell's triangles into a map of whole meshes. Fails when the map has no room for the
// mesh or the mesh is not loaded.
bool BSPathingLOSGridCell::SetLOSMapFromSeenTriangles(BSTSmartPointer<BSPathingLOSMap>& a_losMap) const
{
    std::uint8_t* values = a_losMap.ptr->GetArrayForNavMesh(navmeshInfo->navmeshID);
    if (!values) {
        return false;
    }

    BSTSmartPointer<BSNavmesh1201e10> navmesh{ nullptr };
    if (!navmeshInfo->GetNavMesh(navmesh)) {
        return false;
    }
    const TriangleList1201e10* triangles = navmesh.ptr->GetTrianglesForGridCell(gridCell);
    if (!triangles) {
        return false;
    }
    WriteSeenTriangles(*triangles, values);
    return true;
}
