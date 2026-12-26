// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb16930 hkbPoweredRagdollControlsModifier::hkbPoweredRagdollControlsModifier
// CI hash: 0xb16930 ??0hkbPoweredRagdollControlsModifier@@QEAA@XZ
// Adapted bodies: the constructor follows merged 0xbb74e0 (bshavok/BSEventOnDeactivateModifier_bb74e0).
#include "hkbPoweredRagdollControlsModifier_b16930.h"

// Sets a new object to its starting values.
hkbPoweredRagdollControlsModifier::hkbPoweredRagdollControlsModifier()
{
    userData |= kUserDataBits;
    worldFromModelModeData.poseMatchingBone0 = -1;
    worldFromModelModeData.poseMatchingBone1 = -1;
    worldFromModelModeData.poseMatchingBone2 = -1;
    worldFromModelModeData.mode = kInitialMode;
}
