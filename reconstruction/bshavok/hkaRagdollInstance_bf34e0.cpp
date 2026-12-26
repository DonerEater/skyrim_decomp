// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf34e0 hkaRagdollInstance::hkaRagdollInstance
// CI hash: 0xbf34e0 ??0hkaRagdollInstance@@QEAA@AEBV?$hkArray@PEAVhkReferencedObject@@@@0PEBUhkaSkeleton@@@Z
// 0xbf35c0 hkaRagdollInstance::hkaRagdollInstance
// CI hash: 0xbf35c0 ??0hkaRagdollInstance@@QEAA@AEBV?$hkArray@PEAVhkReferencedObject@@@@0PEBUhkaSkeleton@@AEBV?$hkArray@H@@@Z
// Adapted bodies: none.
#include "hkaRagdollInstance_bf34e0.h"

// Without a map, each bone has the rigid body of the same number.
hkaRagdollInstance::hkaRagdollInstance(const hkArray<hkReferencedObject*>& a_rigidBodies, const hkArray<hkReferencedObject*>& a_constraints, const hkaSkeleton* a_skeleton) :
    skeleton(nullptr)
{
    init(a_rigidBodies, a_constraints, a_skeleton);
    boneToRigidBodyMap.setSize(a_skeleton->bones._size);
    for (int i = 0; i < a_skeleton->bones._size; ++i) {
        boneToRigidBodyMap[i] = i;
    }
}

// Copies the map from bones to rigid bodies.
hkaRagdollInstance::hkaRagdollInstance(const hkArray<hkReferencedObject*>& a_rigidBodies, const hkArray<hkReferencedObject*>& a_constraints, const hkaSkeleton* a_skeleton, const hkArray<std::int32_t>& a_boneToRigidBody) :
    skeleton(nullptr)
{
    init(a_rigidBodies, a_constraints, a_skeleton);
    boneToRigidBodyMap = a_boneToRigidBody;
}
