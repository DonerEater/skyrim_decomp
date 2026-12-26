// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb670d0 KeyframedRigidMotionb670d0::GetProjectedPointVelocity
// CI hash: 0xb670d0 ?GetProjectedPointVelocity@KeyframedRigidMotionb670d0@@UEBAXAEBUVector4b670d0@@0AEAM1@Z
// Adapted bodies: none.
#include "KeyframedRigidMotionb670d0.h"

// Gives the velocity of a point along a direction. The inverse mass is reported as zero, so nothing can push the body.
void KeyframedRigidMotionb670d0::GetProjectedPointVelocity(const Vector4b670d0& a_point, const Vector4b670d0& a_normal, float& a_velOut, float& a_invVirtMassOut) const
{
    a_velOut = VelocityAlong(a_point, a_normal);
    a_invVirtMassOut = 0.0f;
}
