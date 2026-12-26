// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb16f10 hkbRigidBodyRagdollControlsModifier::hkbRigidBodyRagdollControlsModifier
// CI hash: 0xb16f10 ??0hkbRigidBodyRagdollControlsModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbRigidBodyRagdollControlsModifier_b16f10.h"

// Copies another modifier. A bone array with variable bindings is copied too, one without is shared.
hkbRigidBodyRagdollControlsModifier::hkbRigidBodyRagdollControlsModifier(const hkbRigidBodyRagdollControlsModifier& a_other) :
    hkbModifier(a_other),
    controlData(a_other.controlData)
{
    userData |= 1;
    if (a_other.bones._ptr) {
        if (!a_other.bones._ptr->variableBindingSet._ptr) {
            bones = a_other.bones;
        } else {
            bones.adopt(new hkbBoneIndexArray(*a_other.bones._ptr));
        }
    }
}
