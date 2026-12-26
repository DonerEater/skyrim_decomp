// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the release of a reference follows hkaAnimationContainer_bfb190 (reconstruction/bshavok/hkaAnimationContainer_bfb190.h) in the open pull request 4577 (commit 5a0fb00bf7, contrib/batch-69, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0x1104330 hkbClientCharacterState::~hkbClientCharacterState
// CI hash: 0x1104330 ??1hkbClientCharacterState@@UEAA@XZ
// Adapted bodies: ReleaseReference_1104330, from ReleaseReference_bfb190 of hkaAnimationContainer_bfb190 (reconstruction/bshavok/hkaAnimationContainer_bfb190.h) in the open pull request 4577 (commit 5a0fb00bf7, contrib/batch-69, same contributor, MIT)
#include "hkbClientCharacterState_1104330.h"

// Frees the table of node states, then releases the members, last one first.
// The steps are written out because the merged array, pointer and string types have no destructors that would do it.
hkbClientCharacterState::~hkbClientCharacterState()
{
    PointerMap_1104330* const stateMap = nodeIdToInternalStateMap;
    if (stateMap) {
        stateMap->ClearAndDeallocate(Global20bce08::unk);
        delete stateMap;
    }

    rigidAttachmentTransforms.ClearAndDeallocate();
    poseModelSpace.ClearAndDeallocate();
    ReleaseReference_1104330(behaviorInternalState);
    ReleaseReference_1104330(behaviorData);
    Functionaa77d0(&fullPathToProject);
    Functionaa77d0(&templateName);
    Functionaa77d0(&instanceName);
    activeVariableIds.ClearAndDeallocate();
    activeEventIds.ClearAndDeallocate();
    ReleaseReferences_1104330(auxiliaryInfo);
    auxiliaryInfo.ClearAndDeallocate();
    externalEventIds.ClearAndDeallocate();
    rigidSkinIds.ClearAndDeallocate();
    deformableSkinIds.ClearAndDeallocate();
}
