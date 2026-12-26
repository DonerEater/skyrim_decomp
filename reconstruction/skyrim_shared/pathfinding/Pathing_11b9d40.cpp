// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, with the type of the sibling that the header cites; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b9d40 Pathing::Function11b9d40
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11b9d40.h"

// guess: walks what lies around a point on one navmesh, collects the edges within the radius and tells whether there are any.
bool Pathing::Function11b9d40(const BSTSmartPointer<BSNavmesh>& a_navMesh, const NiPoint3& a_location, float a_radius,
    float a_maxHeightBelow, float a_maxHeightAbove, BSScrapArray<BSFastNavmeshEdgeLocation>& a_results)
{
    AutoMemContext context(kPathingMemContext);
    SortIntersectingEdgesFunctor visitor(a_location, a_radius, a_maxHeightBelow, a_maxHeightAbove, a_results);
    Function11c4560(&Function11c6fd0, a_navMesh, a_location, a_radius, visitor);
    return !a_results.empty();
}
