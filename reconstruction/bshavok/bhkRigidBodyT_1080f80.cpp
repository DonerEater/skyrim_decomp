// Source exposure: mixed (the pinned image listing and its run-time type information; community and sibling names through AutoMemContext.h, MemoryManager.h and NiObject.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged units of 0xf76df0 and 0xf7e710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1080f80 bhkRigidBodyT::CreateObject
// CI hash: 0x1080f80 ?CreateObject@bhkRigidBodyT@@SAPEAV1@XZ
// 0x10818a0 bhkRigidBodyT::CreateStreamObject
// Adapted bodies: the compared bodies, from their twin 0xf76df0 (reconstruction/gamebryo/nimain/NiBSplineData_f76df0.cpp)
#include "bhkRigidBodyT_1080f80.h"

#include "bscore/AutoMemContext.h"

// Builds an empty body under its memory context.
bhkRigidBodyT* bhkRigidBodyT::CreateObject()
{
    AutoMemContext context(0x33);
    return new bhkRigidBodyT;
}

// guess: the same for the stream loader.
bhkRigidBodyT* bhkRigidBodyT::CreateStreamObject()
{
    AutoMemContext context(0x33);
    return new bhkRigidBodyT;
}
