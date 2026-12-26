// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12017d0 Function12017d0
// Adapted bodies: none
#include "FreeFunction_12017d0.h"

// Checks whether the triangle at a_loc is marked as seen in the line-of-sight grid.
bool Function12017d0(const Grid_12017d0* a_grid, const Location_12017d0& a_loc)
{
    NavmeshPtr_12017d0 navMesh;
    if (a_loc.GetNavMesh_11b6e50(navMesh)) {
        const std::uint32_t cellIndex = navMesh.object->GetGridCellIndex_11e7120(a_loc);
        if (cellIndex < a_grid->cells08.count) {
            return a_grid->cells08[cellIndex]->IsLocationSeen(a_loc);
        }
    }
    return false;
}
