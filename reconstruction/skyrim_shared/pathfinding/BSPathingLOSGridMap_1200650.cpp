// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1200650 BSPathingLOSGridMap::Function1200650
// Adapted bodies: none in this file; the headers name their own
#include "BSPathingLOSGridMap_1200650.h"

// guess: gives the line-of-sight map the loaded navmeshes that have a grid, then has each of those grids work on it. Always returns true.
bool BSPathingLOSGridMap::Function1200650(const BSTSmartPointer<BSPathingLOSMap>& a_losMap)
{
    lock.LockForRead();
    BSScrapArray<BSTSmartPointer<BSNavmesh>> navMeshes(grids.size());
    BSTHashMap<std::uint32_t, BSPathingLOSGrid*>::Iterator it = grids.begin();
    while (it != grids.end()) {
        // NOTE: original: the grid is used without a null check
        BSPathingLOSGrid* grid = it.GetValue();
        BSTSmartPointer<BSNavmesh> navMesh;
        if (grid->navMeshInfo && grid->navMeshInfo->GetNavMesh(navMesh)) {
            navMeshes.Add(navMesh);
        }
        ++it;
    }
    a_losMap->Function1202cb0(navMeshes);

    it = grids.begin();
    while (it != grids.end()) {
        // NOTE: original: the grid is used without a null check
        BSPathingLOSGrid* grid = it.GetValue();
        BSTSmartPointer<BSNavmesh> navMesh;
        if (grid->navMeshInfo && grid->navMeshInfo->GetNavMesh(navMesh)) {
            grid->Function12014f0(a_losMap);
        }
        ++it;
    }
    lock.UnlockForRead();
    return true;
}
