// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4f3d0 hkpMotion::hkpMotion
// CI hash: 0xb4f3d0 ??0hkpMotion@@QEAA@AEBUhkVector4@@0_N@Z
// Adapted bodies: none.
#include "hkpMotion_b4f3d0.h"

// At rest at a given place; bodies that may sleep are checked in different steps, by their position.
hkpMotion::hkpMotion(const hkVector4& a_position, const hkVector4& a_rotation, bool a_deactivate)
{
    linearVelocity.setZero();
    angularVelocity.setZero();
    motionState.initMotionState(a_position, a_rotation);
    motionState.linearDamping = 0.0f;
    motionState.angularDamping = 0.0f;
    type = 0;
    if (a_deactivate) {
        deactivationIntegrateCounter = static_cast<std::uint8_t>(static_cast<int>(a_position.quad.m128_f32[0]) & 0xF);
    } else {
        deactivationIntegrateCounter = 0xFF;
    }
    deactivationNumInactiveFrames[0] = 0;
    deactivationNumInactiveFrames[1] = 0;
    deactivationRefPosition[0].setZero();
    deactivationRefPosition[1].setZero();
    deactivationRefOrientation[0] = 0;
    deactivationRefOrientation[1] = 0;
    gravityFactor = 1.0f;
}
