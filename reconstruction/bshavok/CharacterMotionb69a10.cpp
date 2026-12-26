// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb69a10 CharacterMotionb69a10::GetProjectedPointVelocity
// CI hash: 0xb69a10 ?GetProjectedPointVelocity@CharacterMotionb69a10@@UEBAXAEBUVector4b670d0@@0AEAM1@Z
// Adapted bodies: none.
#include "CharacterMotionb69a10.h"

// Gives the velocity of a point along a direction and the inverse mass of the body, which does not depend on the point here.
void CharacterMotionb69a10::GetProjectedPointVelocity(const Vector4b670d0& a_point, const Vector4b670d0& a_normal, float& a_velOut, float& a_invVirtMassOut) const
{
    a_velOut = VelocityAlong(a_point, a_normal);
    a_invVirtMassOut = massInv;
}
