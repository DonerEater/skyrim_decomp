// Source exposure: mixed (sibling decompilation code; community headers through BSNavmesh_11e3cc0.h; CrashLogger PDB names and layouts through BSPathingLocation_11b81e0.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11c4560 ForEachEdgeWithinRadius
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_8_f4_mbsscraparray-bstarray-nipoint3.cpp:82 ForEachEdgeWithinRadius (CC0-1.0)
// Adapted bodies: ForEachEdgeWithinRadius
// kPathingMemoryContext, kEdgesPerTriangle, kContinue, kSquareRootOfTwo, context, extent, navmesh, numTriangles, goOn, index, edge: GUESS(low)
#include "BSNavmesh_11c4560.h"

const std::uint32_t kPathingMemoryContext = 0x4B;
const std::int32_t  kEdgesPerTriangle = 3;
const std::int32_t  kContinue = 1;
const float         kSquareRootOfTwo = 1.4142135f;

bool ForEachEdgeWithinRadius(SelectEdge a_select, const BSTSmartPointer<BSNavmesh>& a_navmesh, const NiPoint3& a_location, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor)
{
    MemoryContextScope               context(kPathingMemoryContext);
    const float                      extent = a_radius * kSquareRootOfTwo;
    BSNavmesh* const                 navmesh = a_navmesh.ptr;
    PathingScrapArray<std::uint16_t> triangles;
    navmesh->GetTrianglesForAABB(NiPoint3(a_location.x - extent, a_location.y - extent, a_location.z),
        NiPoint3(a_location.x + extent, a_location.y + extent, a_location.z), triangles);

    const std::uint32_t numTriangles = triangles.size;
    bool                goOn = true;
    for (std::uint32_t i = 0; i < numTriangles && goOn; ++i) {
        const std::uint16_t      index = triangles.Items()[i];
        const BSNavmeshTriangle* triangle = navmesh->GetTriangle(index);
        // NOTE: original tests the pointer, although it always points into the array
        goOn = triangle != nullptr;
        if (goOn) {
            for (std::int32_t edge = 0; edge < kEdgesPerTriangle && goOn; ++edge) {
                // NOTE: original hands over the place in the list, not the index of the triangle. The filter it is called
                // with (TriangleFilter11be740) does not look at that parameter, so nobody noticed.
                if (a_select(navmesh, i, edge, *triangle)) {
                    goOn = a_visitor.Visit(navmesh, index, edge) == kContinue;
                }
            }
        }
    }
    return goOn;
}
