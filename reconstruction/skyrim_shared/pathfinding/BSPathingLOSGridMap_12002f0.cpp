// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except the bodies that the headers name under Adapted bodies; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12002f0 BSPathingLOSGridMap::Function12002f0
// Adapted bodies: none in this file; the headers name their own
#include "BSPathingLOSGridMap_12002f0.h"

// guess: moves the map to a location and makes grids for the navmeshes connected to it within the radius.
// The radius goes back to zero when there are none.
void BSPathingLOSGridMap::Function12002f0(const BSPathingLocation& a_location, float a_radius)
{
    lock.LockForWrite();
    location = a_location;
    radius = a_radius;

    BSScrapArray<BSTSmartPointer<BSNavmesh>> navMeshes;
    // NOTE: original: the global is used without a null check
    g_instance31eccb8->FindConnectedNavmeshesForLocation5(location, a_radius, navMeshes);
    if (navMeshes.size() != 0) {
        Function12010e0(navMeshes);
    } else {
        radius = 0.0f;
    }
    lock.UnlockForWrite();
}
