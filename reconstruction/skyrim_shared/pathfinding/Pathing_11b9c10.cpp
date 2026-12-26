// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b9c10 Pathing::Function11b9c10
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11b9c10.h"

// guess: walks what lies around a point on one navmesh and hands out the nearest open edge when it is nearer than the radius.
bool Pathing::Function11b9c10(const BSTSmartPointer<BSNavmesh>& a_navMesh, const NiPoint3& a_location, float a_radius, BSNavmeshEdgeLocation& a_resultOut)
{
    AutoMemContext context(kPathingMemContext);
    FindClosestOpenEdgeFunctor visitor(a_location, a_radius);
    Function11c4560(&Function11c6fd0, a_navMesh, a_location, a_radius, visitor);
    const bool found = visitor.radius * visitor.radius > visitor.bestDistanceSquared;
    if (found) {
        a_resultOut = visitor.bestEdge;
    }
    return found;
}
