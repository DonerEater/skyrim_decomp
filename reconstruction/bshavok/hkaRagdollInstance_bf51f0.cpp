// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf51f0 hkaRagdollInstance::init
// CI hash: 0xbf51f0 ?init@hkaRagdollInstance@@QEAAXAEBV?$hkArray@PEAVhkReferencedObject@@@@0PEBUhkaSkeleton@@@Z
// Adapted bodies: none
// i: GUESS(low)
#include "hkaRagdollInstance_bf51f0.h"

// Holds the skeleton, the rigid bodies and the constraints, and lets go of the skeleton held before.
void hkaRagdollInstance::init(const hkArray<hkReferencedObject*>& a_rigidBodies, const hkArray<hkReferencedObject*>& a_constraints, const hkaSkeleton* a_skeleton)
{
    if (a_skeleton) {
        a_skeleton->addReference();
    }
    if (skeleton) {
        skeleton->removeReference();
    }
    skeleton = a_skeleton;

    rigidBodies = a_rigidBodies;
    constraints = a_constraints;
    for (int i = 0; i < rigidBodies._size; ++i) {
        if (rigidBodies[i]) {
            rigidBodies[i]->addReference();
        }
    }
    for (int i = 0; i < constraints._size; ++i) {
        if (constraints[i]) {
            constraints[i]->addReference();
        }
    }
}
