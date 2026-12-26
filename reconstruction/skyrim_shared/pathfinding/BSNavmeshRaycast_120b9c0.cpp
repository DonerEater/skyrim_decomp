// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h and skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there; the pinned image listing).
// Code origin: the template is in BSNavmeshRaycast.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120b9c0 BSNavmeshRaycast::Cast
// CI hash: 0x120b9c0 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@V?$WeightedCrossing120b9c0@VSharedCrossingFilter120b9c0@@$$CBVPreferredTriangleTest120b9c0@@@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEAV?$WeightedCrossing120b9c0@VSharedCrossingFilter120b9c0@@$$CBVPreferredTriangleTest120b9c0@@@@AEAUBSFastNavmeshEdgeLocation@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none here; those of the template are listed in BSNavmeshRaycast.h
#include "BSNavmeshRaycast_120b9c0.h"

// A ray that weighs the triangles with the mark for paths.
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, WeightedCrossing120b9c0<SharedCrossingFilter120b9c0, const PreferredTriangleTest120b9c0>>(
    FindMatchingEdgeFunctorUseHandles& matchEdge, WeightedCrossing120b9c0<SharedCrossingFilter120b9c0, const PreferredTriangleTest120b9c0>& canTraverse, BSFastNavmeshEdgeLocation& result);
