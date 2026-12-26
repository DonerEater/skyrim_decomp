// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast_86ca50.h and skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there; the pinned image listing).
// Code origin: the template is in BSNavmeshRaycast.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86ca50 BSNavmeshRaycast::Cast
// CI hash: 0x86ca50 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@$$CBVEdgeFilter86ca50@CombatNavmeshUtilities@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEBVEdgeFilter86ca50@CombatNavmeshUtilities@@AEAUBSFastNavmeshEdgeLocation@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none here; those of the template are listed in BSNavmeshRaycast.h, that of the filter in BSNavmeshRaycast_86ca50.h
#include "BSNavmeshRaycast_86ca50.h"

// A line of sight that also keeps out of some triangles.
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, const CombatNavmeshUtilities::EdgeFilter86ca50>(
    FindMatchingEdgeFunctorUseHandles& matchEdge, const CombatNavmeshUtilities::EdgeFilter86ca50& canTraverse, BSFastNavmeshEdgeLocation& result);
