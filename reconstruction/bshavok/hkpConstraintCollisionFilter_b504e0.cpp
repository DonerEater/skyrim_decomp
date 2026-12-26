// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB layouts, also through hkbNode.h).
// Code origin: written from the pinned image listing; the form follows the merged hkpSimulation::FinishLoadedObject (reconstruction/bshavok/hkpSimulation_b514a0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb504e0 hkpConstraintCollisionFilter::FinishLoadedObject
// CI hash: 0xb504e0 ?FinishLoadedObject@hkpConstraintCollisionFilter@@SAXPEAXH@Z
// Adapted bodies: the compared body, from the merged hkpSimulation::FinishLoadedObject (reconstruction/bshavok/hkpSimulation_b514a0.cpp, CC0-1.0)
#include "hkpConstraintCollisionFilter_b504e0.h"

// Runs the loaded-object constructor on an object in place.
void hkpConstraintCollisionFilter::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpConstraintCollisionFilter(flag);
}
