// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bb0d0 Pathing::Function11bb0d0
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11bb0d0.h"

// guess: checks the line of sight from a location to a point and tells whether it ended on the given navmesh triangle.
bool Pathing::Function11bb0d0(BSPathingLocation& a_from, const NiPoint3& a_to, BSNavmesh* a_navMesh, std::uint16_t a_triangle,
    BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter)
{
    AutoMemContext context(kPathingMemContext);
    BSPathingLocation localLocation;
    BSPathingLocation* const location = a_locationOut ? a_locationOut : &localLocation;
    bool result = Function11bae60(a_from, a_to, location, a_sightFilter);
    if (result) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t triangle = BSPathingLocation::kNoTriangle;
        result = location->GetNavMeshAndTriangle(navMesh, triangle) && navMesh.get() == a_navMesh && triangle == a_triangle;
    }
    return result;
}
