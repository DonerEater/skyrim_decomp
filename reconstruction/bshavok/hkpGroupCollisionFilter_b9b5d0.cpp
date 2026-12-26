// Source exposure: mixed (the executable's run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB layouts, also through hkbNode.h; the pinned image listing).
// Code origin: written from the pinned image listing; the function follows the merged bshavok/hkaFootstepAnalysisInfoContainer_bfaf70.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb9b5d0 hkpGroupCollisionFilter::FinishLoadedObject
// CI hash: 0xb9b5d0 ?FinishLoadedObject@hkpGroupCollisionFilter@@SAXPEAXH@Z
// Adapted bodies: FinishLoadedObject, from reconstruction/bshavok/hkaFootstepAnalysisInfoContainer_bfaf70.cpp (CC0-1.0)
#include "hkpGroupCollisionFilter_b9b5d0.h"

// Runs the loaded-object constructor on an object in place.
void hkpGroupCollisionFilter::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpGroupCollisionFilter(flag);
}
