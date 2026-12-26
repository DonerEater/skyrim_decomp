// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSPathingLOSGrid_1201910::SetLocationSeen.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1201910 BSPathingLOSGrid_1201910::SetLocationSeen
// CI hash: 0x1201910 ?SetLocationSeen@BSPathingLOSGrid_1201910@@QEAA_NAEBVBSPathingLocation_1201910@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:262
// Adapted bodies: BSPathingLOSGrid_1201910::SetLocationSeen.
#include "BSPathingLOSGrid_1201910.h"

// Marks a place as seen or not in every cell that its triangle touches; true when a cell changed.
bool BSPathingLOSGrid_1201910::SetLocationSeen(const BSPathingLocation_1201910& location, bool seen)
{
    NavmeshPointer_1201910 navMesh;
    bool changed = false;
    if (location.GetNavMesh(navMesh)) {
        IndexArray_1201910 indices;
        navMesh.object->GetGridIndicesForTriangle(location.triangleIndex, indices);
        const std::uint32_t gridSize = cells.count;
        for (std::uint32_t index = 0, count = indices.size; index < count; ++index) {
            const std::uint32_t cellIndex = indices.data[index];
            if (cellIndex < gridSize) {
                if (cells[cellIndex]->SetLocationSeen(location, seen)) {
                    changed = true;
                }
            }
        }
    }
    return changed;
}
