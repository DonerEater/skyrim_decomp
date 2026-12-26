// Source exposure: mixed (the pinned image listing; run-time type information and more through hkMotionState_b4f6a0.h, CrashLogger PDB names, community declarations, the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc02fe0 MotionStateWarp_c02fe0::WarpToPosition
// 0xc03110 MotionStateWarp_c02fe0::WarpToTransform
// Adapted bodies: none
#include "MotionStateWarp_c02fe0.h"

// Sets both centers of mass. The fourth lane of the first one gets back what it held, that of the second one becomes zero.
inline void MotionStateWarp_c02fe0::SetCenterOfMass(hkSweptTransform& a_sweptTransform, const __m128& a_center, float a_kept)
{
    a_sweptTransform.centerOfMass0.quad = a_center;
    a_sweptTransform.centerOfMass1.quad = a_center;
    a_sweptTransform.centerOfMass0(3) = a_kept;
    a_sweptTransform.centerOfMass1(3) = 0.0f;
}

// Only the position changes, so the center of mass is all that has to be computed again.
void MotionStateWarp_c02fe0::WarpToPosition(const hkVector4& a_position, hkMotionState& a_motionState)
{
    hkSweptTransform& swept = a_motionState.sweptTransform;
    a_motionState.deltaAngle.quad = _mm_setzero_ps();  // four lanes of zero
    a_motionState.transform.translation.quad = a_position.quad;
    const float kept = swept.centerOfMass0(3);
    // The center of mass, turned into world space and moved by the new position.
    const __m128 center = _mm_add_ps(a_motionState.transform.RotateDirection(swept.centerOfMassLocal.quad), a_position.quad);
    swept.rotation0.quad = swept.rotation1.quad;
    SetCenterOfMass(swept, center, kept);
}

// The rotation at the start and at the end becomes that of the transform.
void MotionStateWarp_c02fe0::WarpToTransform(const hkTransform& a_transform, hkMotionState& a_motionState)
{
    hkSweptTransform& swept = a_motionState.sweptTransform;
    a_motionState.deltaAngle.quad = _mm_setzero_ps();  // four lanes of zero
    hkVector4 rotation;
    Functionaa4730(rotation, a_transform);
    a_motionState.transform = a_transform;
    swept.rotation0 = rotation;
    swept.rotation1 = rotation;
    const float kept = swept.centerOfMass0(3);
    // The center of mass, turned into world space and moved by the new position.
    const __m128 center = _mm_add_ps(a_transform.RotateDirection(swept.centerOfMassLocal.quad), a_transform.translation.quad);
    SetCenterOfMass(swept, center, kept);
}
