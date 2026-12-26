// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, names from a sibling symbol file through bhkRigidBody.h; sibling decompilation code through VectorTransforms.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b3730 bhkTransformShape::LinkObject
// CI hash: 0x10b3730 ?LinkObject@bhkTransformShape@@UEAAXAEAVNiStream@@@Z
// info, child: GUESS(low)
// Adapted bodies: none
#include "bhkTransformShape_10b3730.h"

// Puts the Havok shape of the linked child into the settings; without a child a unit sphere takes its place.
void bhkTransformShape::LinkObject(NiStream& a_stream)
{
    bhkTransformShapeCinfo* info = GetSettings();
    bhkShape*               child = static_cast<bhkShape*>(a_stream.GetObjectFromLinkID());
    if (!child) {
        bhkSphereShapeCinfo sphere(1.0f);
        child = new bhkSphereShape(sphere);
    }
    info->childShape = static_cast<const hkpShape*>(child->referencedObject);
    bhkShape::LinkObject(a_stream);
}
