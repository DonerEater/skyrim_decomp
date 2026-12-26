// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except that Function12002f0 is repeated from its own unit; names as labelled in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: Function12002f0, repeated from BSPathingLOSGridMap_12002f0.cpp
// navMeshes, Function12010e0: GUESS(low)
#pragma once

#include "BSPathingLOSGridMap_12002f0.h"

// guess: moves the map to a location and makes grids for the navmeshes connected to it within the radius.
// Same body as in BSPathingLOSGridMap_12002f0.cpp.
inline void BSPathingLOSGridMap::Function12002f0(const BSPathingLocation& a_location, float a_radius)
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
