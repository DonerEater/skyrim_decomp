// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb169f0 hkbPoweredRagdollControlsModifier::hkbPoweredRagdollControlsModifier
// CI hash: 0xb169f0 ??0hkbPoweredRagdollControlsModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbPoweredRagdollControlsModifier_b169f0.h"

// Copies another modifier. Bone arrays with variable bindings are copied too, others are shared.
hkbPoweredRagdollControlsModifier::hkbPoweredRagdollControlsModifier(const hkbPoweredRagdollControlsModifier& a_other) :
    hkbModifier(a_other),
    controlData(a_other.controlData)
{
    userData |= 1;
    worldFromModelModeData = a_other.worldFromModelModeData;
    if (a_other.boneWeights._ptr) {
        if (!a_other.boneWeights._ptr->variableBindingSet._ptr) {
            boneWeights = a_other.boneWeights;
        } else {
            boneWeights.adopt(new hkbBoneWeightArray(*a_other.boneWeights._ptr));
        }
    }
    if (a_other.bones._ptr) {
        if (!a_other.bones._ptr->variableBindingSet._ptr) {
            bones = a_other.bones;
        } else {
            bones.adopt(new hkbBoneIndexArray(*a_other.bones._ptr));
        }
    }
}
