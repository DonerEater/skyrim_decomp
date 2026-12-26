// Source exposure: mixed (the public sibling momusdigital/f4_decomp; CommonLibSSE-NG declarations; other repository units; the pinned image listing).
// Code origin: the template and its functors are in BSNavmeshRaycast.h; this file only instantiates them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86bbd0 BSNavmeshRaycast::Cast
// CI hash: 0x86bbd0 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@$$CBVCheckNavmeshLineOfSightFilter@CombatNavmeshUtilities@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEBVCheckNavmeshLineOfSightFilter@CombatNavmeshUtilities@@AEAUBSFastNavmeshEdgeLocation@@@Z
// 0x86c310 BSNavmeshRaycast::Cast
// CI hash: 0x86c310 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@$$CBVCheckPathingLineOfSightFilter@CombatNavmeshUtilities@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEBVCheckPathingLineOfSightFilter@CombatNavmeshUtilities@@AEAUBSFastNavmeshEdgeLocation@@@Z
// 0x8e2760 BSNavmeshRaycast::Cast
// CI hash: 0x8e2760 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@VSearchNodeFunctor8e3530@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEAVSearchNodeFunctor8e3530@@AEAUBSFastNavmeshEdgeLocation@@@Z
// 0x11c2850 BSNavmeshRaycast::Cast
// CI hash: 0x11c2850 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@$$A6A_NAEBUBSFastNavmeshEdgeLocation@@AEBUBSFastNavmeshEdgeHandle@@PEBUBSNavmeshEdgeExtraInfo@@@Z@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@A6A_NAEBUBSFastNavmeshEdgeLocation@@AEBUBSFastNavmeshEdgeHandle@@PEBUBSNavmeshEdgeExtraInfo@@@ZAEAU2@@Z
// 0x11c37b0 BSNavmeshRaycast::Cast
// CI hash: 0x11c37b0 ??$Cast@VFindMatchingEdgeFunctorUseHandles@@VNullEdgeTraversalFunctor@@@BSNavmeshRaycast@@QEAA_NAEAVFindMatchingEdgeFunctorUseHandles@@AEAVNullEdgeTraversalFunctor@@AEAUBSFastNavmeshEdgeLocation@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none here; those of the header are listed there.
#include "BSNavmeshRaycast.h"

template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, const CombatNavmeshUtilities::CheckNavmeshLineOfSightFilter>(FindMatchingEdgeFunctorUseHandles& matchEdge, const CombatNavmeshUtilities::CheckNavmeshLineOfSightFilter& canTraverse, BSFastNavmeshEdgeLocation& result);
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, const CombatNavmeshUtilities::CheckPathingLineOfSightFilter>(FindMatchingEdgeFunctorUseHandles& matchEdge, const CombatNavmeshUtilities::CheckPathingLineOfSightFilter& canTraverse, BSFastNavmeshEdgeLocation& result);
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, SearchNodeFunctor8e3530>(FindMatchingEdgeFunctorUseHandles& matchEdge, SearchNodeFunctor8e3530& canTraverse, BSFastNavmeshEdgeLocation& result);
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, EdgeFilter>(FindMatchingEdgeFunctorUseHandles& matchEdge, EdgeFilter& canTraverse, BSFastNavmeshEdgeLocation& result);
template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, NullEdgeTraversalFunctor>(FindMatchingEdgeFunctorUseHandles& matchEdge, NullEdgeTraversalFunctor& canTraverse, BSFastNavmeshEdgeLocation& result);
