// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast_1242a30.h, bscore/BSTArray_ce0a20.h and skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there; the pinned image listing).
// Code origin: the template is in BSNavmeshRaycast.h, where its origin is declared; this file only instantiates it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1242a30 BSNavmeshRaycast::Cast
// CI hash: 0x1242a30 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@VRaisedEdgeCollector1242a30@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEAVRaisedEdgeCollector1242a30@@AEAUBSFastNavmeshEdgeLocation@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none here; those of the template are listed in BSNavmeshRaycast.h, that of the filter in BSNavmeshRaycast_1242a30.h
#include "BSNavmeshRaycast_1242a30.h"

// A ray that collects the crossings that lie above a plane.
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, RaisedEdgeCollector1242a30>(
    FindMatchingEdgeFunctorUseHandles& matchEdge, RaisedEdgeCollector1242a30& canTraverse, BSFastNavmeshEdgeLocation& result);
