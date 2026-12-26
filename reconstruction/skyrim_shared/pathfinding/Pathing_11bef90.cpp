// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bef90 Pathing::Function11bef90
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11bef90.h"

// Makes a triangle path splitter for the request and passes it on with the caller's own arguments.
bool Pathing::Function11bef90(const BSPathingRequest& a_request, BSPathingSolution& a_solution, IPathSmootherRayCast& a_rayCast,
    const NiPoint3& a_from, const NiPoint3& a_to, BSScrapArray<BSFastNavmeshEdgeHandle>& a_segmentEdges,
    const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles,
    const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges)
{
    TrianglePathWaterAndLedgeSplitter splitter(a_request);
    return Function11bf0c0(a_request, a_solution, a_rayCast, splitter, a_from, a_to, a_segmentEdges, a_triangles, a_edges);
}
