// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bc7f0 Pathing::Function11bc7f0
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11bc7f0.h"

// guess: checks an arc on a navmesh. Keeps the navmesh alive while the check, which takes it as a plain pointer, runs.
bool Pathing::Function11bc7f0(const BSTSmartPointer<BSNavmesh>& a_navMesh, std::uint16_t a_triangle, std::int32_t a_edgeIndex, Sphere& a_sphere,
    const AngleSinCosArc& a_arc, BSFastNavmeshEdgeLocation* a_intersectionOut, BSFastNavmeshTriLocation* a_locationOut,
    CheckLineOfSightFilter* a_sightFilter)
{
    BSTSmartPointer<BSNavmesh> navMesh(a_navMesh);
    return Function11bc8b0(navMesh.get(), a_triangle, a_edgeIndex, a_sphere, a_arc, a_intersectionOut, a_locationOut, a_sightFilter);
}
