// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there; the pinned image listing).
// Code origin: the template is in BSNavmeshRaycast.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120c9e0 BSNavmeshRaycast::Cast
// CI hash: 0x120c9e0 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@$$CBVCrossingFilter120c9e0@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEBVCrossingFilter120c9e0@@AEAUBSFastNavmeshEdgeLocation@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none here; those of the template are listed in BSNavmeshRaycast.h
#include "BSNavmeshRaycast_120c9e0.h"

// A ray that goes where the options allow it.
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, const CrossingFilter120c9e0>(
    FindMatchingEdgeFunctorUseHandles& matchEdge, const CrossingFilter120c9e0& canTraverse, BSFastNavmeshEdgeLocation& result);
