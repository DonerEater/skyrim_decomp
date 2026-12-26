// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bee50 Pathing::Function11bee50
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11bee50.h"

// Does the same as Function11bef90, but with a scratch array of its own that is dropped at the end.
bool Pathing::Function11bee50(const BSPathingRequest& a_request, BSPathingSolution& a_solution, IPathSmootherRayCast& a_rayCast,
    const NiPoint3& a_from, const NiPoint3& a_to, const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles,
    const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges)
{
    BSScrapArray<BSFastNavmeshEdgeHandle> segmentEdges;
    TrianglePathWaterAndLedgeSplitter splitter(a_request);
    return Function11bf0c0(a_request, a_solution, a_rayCast, splitter, a_from, a_to, segmentEdges, a_triangles, a_edges);
}
