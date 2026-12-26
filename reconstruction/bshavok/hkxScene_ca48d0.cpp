// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the pointer that releases what it holds and the loop over the elements follow hkbStateMachine_af1980 (reconstruction/bshavok/hkbStateMachine_af1980.h) in the open pull request 4577 (commit 5a0fb00bf7, contrib/batch-69, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xca48d0 hkxScene_ca48d0::~hkxScene_ca48d0
// CI hash: 0xca48d0 ??1hkxScene_ca48d0@@UEAA@XZ
// Adapted bodies: the destructor of RefPtr_ca48d0 and DestroyElements_ca48d0, from hkbStateMachine_af1980 (reconstruction/bshavok/hkbStateMachine_af1980.h) in the open pull request 4577 (commit 5a0fb00bf7, contrib/batch-69, same contributor, MIT)
#include "hkxScene_ca48d0.h"

// Gives up the references in the eight arrays and frees the arrays, last array first; the members and the base release the root node and the two strings.
hkxScene_ca48d0::~hkxScene_ca48d0()
{
    DestroyElements_ca48d0(skinBindings);
    skinBindings.ClearAndDeallocate();

    DestroyElements_ca48d0(externalTextures);
    externalTextures.ClearAndDeallocate();

    DestroyElements_ca48d0(inplaceTextures);
    inplaceTextures.ClearAndDeallocate();

    DestroyElements_ca48d0(materials);
    materials.ClearAndDeallocate();

    DestroyElements_ca48d0(meshes);
    meshes.ClearAndDeallocate();

    DestroyElements_ca48d0(lights);
    lights.ClearAndDeallocate();

    DestroyElements_ca48d0(cameras);
    cameras.ClearAndDeallocate();

    DestroyElements_ca48d0(selectionSets);
    selectionSets.ClearAndDeallocate();
}
