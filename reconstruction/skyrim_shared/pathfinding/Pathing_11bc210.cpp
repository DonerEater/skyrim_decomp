// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bc210 Pathing::Function11bc210
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11bc210.h"

// guess: gives a point for the navmesh triangle a location stands on; false when it is not on one.
bool Pathing::Function11bc210(BSPathingLocation& a_location, NiPoint3& a_pointOut)
{
    bool found = false;
    if (a_location.Function11b70b0()) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t triangle = 0;
        if (a_location.GetNavMeshAndTriangle(navMesh, triangle)) {
            // NOTE: original: the navmesh is used without a null check
            a_pointOut = navMesh->Function11e2320(triangle);
            found = true;
        }
    }
    return found;
}
