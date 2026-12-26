// Source exposure: mixed (community headers through hkOwnedArray_b00d40.h; CrashLogger PDB names and layouts through hkaRagdollInstance_bf36d0.h; sibling decompilation code, names from a sibling symbol file through hkpPhysicsSystem_b7afa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/ragdoll/instance/hkaragdollinstance.cpp:215 resembles ~hkaRagdollInstance (not opened while drafting, only compared afterwards; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf36d0 hkaRagdollInstance::~hkaRagdollInstance
#include "hkaRagdollInstance_bf36d0.h"

// Gives up the bodies and the constraints; the arrays and the skeleton pointer look after themselves.
hkaRagdollInstance::~hkaRagdollInstance()
{
    for (std::int32_t i = 0; i < rigidBodies._size; ++i) {
        rigidBodies._data[i]->RemoveReference();
    }
    for (std::int32_t i = 0; i < constraints._size; ++i) {
        constraints._data[i]->RemoveReference();
    }
}
