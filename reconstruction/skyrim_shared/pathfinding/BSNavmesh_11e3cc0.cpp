// Source exposure: mixed (sibling decompilation code; community headers through BSNavmesh_11e3cc0.h; CrashLogger PDB names and layouts through BSPathingLocation_11b81e0.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11e3cc0 BSNavmesh::GetHeight
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_3_o2.cpp:172 (the height of a mesh at a point) (CC0-1.0)
// Adapted bodies: BSNavmesh::GetHeight, BSNavmesh::FindAcceptedHeight, BSNavmesh::GetTriangleVertices
// isFound, candidates, distance, numCandidates: GUESS(low)
#include "BSNavmesh_11e3cc0.h"

bool BSNavmesh::GetHeight(const NiPoint3& a_location, const NavmeshHeightFilter11e3cc0& a_filter, float& a_height) const
{
    bool                           isFound = false;
    const BSTArray<std::uint16_t>* candidates = nullptr;
    meshGrid.GetTriangleData(a_location, candidates);
    if (candidates) {
        float               distance = 0.0f;
        const std::uint32_t numCandidates = candidates->size;
        for (std::uint32_t i = 0; i < numCandidates && !isFound; ++i) {
            const std::uint16_t triangle = static_cast<const std::uint16_t*>(candidates->data)[i];
            isFound = FindAcceptedHeight(a_location, a_filter, triangle, distance);
            if (isFound) {
                a_height = a_location.z + distance;
            }
        }
    }
    return isFound;
}
