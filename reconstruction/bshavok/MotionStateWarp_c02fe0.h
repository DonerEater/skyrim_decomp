// Source exposure: mixed (the pinned image listing; run-time type information and more through hkMotionState_b4f6a0.h, CrashLogger PDB names, community declarations, the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MotionStateWarp_c02fe0, WarpToPosition, WarpToTransform, SetCenterOfMass, Functionaa4730, a_position, a_transform, a_motionState, a_rotation, a_sweptTransform, a_center, a_kept, rotation, center, kept, swept: GUESS(low); the owners of the functions are not known
// hkMotionState, hkSweptTransform: from bshavok/hkMotionState_b4f6a0.h, labelled there
#pragma once

#include "bshavok/hkMotionState_b4f6a0.h"

// Callee at 0xaa4730: presumably turns the rotation of a transform into a quaternion.
void Functionaa4730(hkVector4& a_rotation, const hkTransform& a_transform);

// Puts a body somewhere else at once: the start and the end of the step become the same place.
class MotionStateWarp_c02fe0
{
public:
    // Keeps the rotation the body has at the end of the step.
    static void WarpToPosition(const hkVector4& a_position, hkMotionState& a_motionState);  // compared: 0xc02fe0
    static void WarpToTransform(const hkTransform& a_transform, hkMotionState& a_motionState);  // compared: 0xc03110

private:
    static void SetCenterOfMass(hkSweptTransform& a_sweptTransform, const __m128& a_center, float a_kept);
};
