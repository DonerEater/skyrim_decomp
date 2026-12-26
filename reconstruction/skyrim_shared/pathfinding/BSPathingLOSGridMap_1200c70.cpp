// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1200c70 BSPathingLOSGridMap::Function1200c70
// Adapted bodies: none in this file; the headers name their own
#include "BSPathingLOSGridMap_1200c70.h"

// guess: passes a location to every grid cell its triangle lies in; true when any of the cells reports true.
bool BSPathingLOSGridMap::Function1200c70(const BSPathingLocation& a_location, bool a_arg2)
{
    if (a_location.navMeshInfo && a_location.triangle != BSPathingLocation::kNoTriangle) {
        BSPathingLOSGrid* grid;
        if (grids.Find(a_location.navMeshInfo->navMeshID, grid)) {
            BSTSmartPointer<BSNavmesh> navMesh;
            bool result = false;
            if (a_location.Function11b6e50(navMesh)) {
                BSScrapArray<std::uint32_t> cells;
                navMesh->Function11e71f0(a_location.triangle, cells);
                const std::uint32_t cellCount = grid->cells.size();
                const std::uint32_t count = cells.size();
                for (std::uint32_t i = 0; i < count; ++i) {
                    const std::uint32_t cell = cells[i];
                    if (cell < cellCount && grid->cells[cell]->Function1202030(a_location, a_arg2)) {
                        result = true;
                    }
                }
            }
            return result;
        }
    }
    return false;
}
