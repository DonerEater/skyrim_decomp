// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, with the functor of the sibling that the header cites; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11be7d0 Pathing::Function11be7d0
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11be7d0.h"

// guess: works out the tangents of the nodes of a solution, without the last one when that is flagged.
void Pathing::Function11be7d0(BSPathingSolution& a_solution, float a_radius)
{
    BSScrapArray<BSTSmartPointer<BSNavmesh>> navMeshes;
    FindMatchingEdgeFunctorKeepSmartPointers edgeFunctor(navMeshes);
    PathTangentPass11c7210 pass(edgeFunctor, a_solution, a_radius);
    pass.Function11c7210();
}
