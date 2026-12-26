// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows hkbRigidBodyRagdollControlsModifier_b16e40 (reconstruction/bshavok/hkbRigidBodyRagdollControlsModifier_b16e40.h) in open pull request 4438 (contrib/batch-64, commit 6f370ec110, same contributor, CC0-1.0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb148a0 hkbProxyModifier::hkbProxyModifier
// CI hash: 0xb148a0 ??0hkbProxyModifier@@QEAA@XZ
// Adapted bodies: the constructor and its member initializers follow hkbRigidBodyRagdollControlsModifier_b16e40 (bshavok/hkbRigidBodyRagdollControlsModifier_b16e40.cpp) in open pull request 4438 (contrib/batch-64, commit 6f370ec110, same contributor, CC0-1.0).
#include "hkbProxyModifier_b148a0.h"

// Sets a new object to its starting values.
hkbProxyModifier::hkbProxyModifier() :
    linearVelocity(g_vector19ba670),
    horizontalGain(0.8f),
    verticalGain(0.2f),
    maxHorizontalSeparation(0.15f),
    maxVerticalSeparation(5.0f),
    verticalDisplacementError(0.0f),
    verticalDisplacementErrorGain(0.0f),
    maxVerticalDisplacement(0.5f),
    minVerticalDisplacement(-0.5f),
    capsuleHeight(1.7f),
    capsuleRadius(0.4f),
    maxSlopeForRotation(90.0f),
    collisionFilterInfo(0),
    phantomType(0),
    linearVelocityMode(0),
    ignoreIncomingRotation(true),
    ignoreCollisionDuringRotation(true),
    ignoreIncomingTranslation(false),
    includeDownwardMomentum(true),
    followWorldFromModel(true),
    isTouchingGround(true),
    characterProxy(nullptr),
    phantom(nullptr),
    horizontalDisplacement(g_vector19ba670),
    verticalDisplacement(0.0f),
    timestep(0.0f),
    previousFrameFollowWorldFromModel(true)
{
}
