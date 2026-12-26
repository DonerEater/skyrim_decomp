// Source exposure: mixed (the pinned image listing; through bhkRigidBody.h, community declarations, CrashLogger PDB names and layout, sibling-build symbol names and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb69cf0 Functionb69cf0
// CI hash: 0xb69cf0 ?Functionb69cf0@@YAXAEAUHavokBodySettings@@AEBUhkTransform@@@Z
// Adapted bodies: none
#include "FreeFunction_b69cf0.h"

// Places the body: copies the origin of the transform to the position and hands the rest on for the rotation. That the
// record is the settings record of a rigid body is a guess, from the two offsets.
void Functionb69cf0(HavokBodySettings& a_settings, const hkTransform& a_transform)
{
    // The included headers give the vector two types; CopyVector in bhkRigidBody.h bridges them the same way.
    reinterpret_cast<__m128&>(a_settings.position.quad) = a_transform.origin;
    Functionaa4730(a_settings.rotation, a_transform.basis);
}
