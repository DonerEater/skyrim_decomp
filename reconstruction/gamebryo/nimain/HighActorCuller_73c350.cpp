// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through MemoryManager.h, community declarations and symbol-file names; through NiNode_ee1330.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x73c350 HighActorCuller::Initialize
// CI hash: 0x73c350 ?Initialize@HighActorCuller@@QEAAXPEAVNiCamera@@@Z
// Adapted bodies: none
#include "HighActorCuller_73c350.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context the actor culler uses here.
    constexpr std::uint32_t kActorCullerContext = 0x70;
}

// Points the culler at the camera and builds the bounding node, its bound and the bound's sphere.
void HighActorCuller::Initialize(NiCamera* a_camera)
{
    AutoMemContext context(kActorCullerContext);
    culler.camera = a_camera;
    culler.SetFrustum(a_camera->viewFrustum);
    multiBoundSphere = new BSMultiBoundSphere();
    multiBound = new BSMultiBound();
    multiBoundNode = new BSMultiBoundNode();
    multiBound->data = multiBoundSphere.get();
    multiBoundNode->multiBound = multiBound.get();
}
