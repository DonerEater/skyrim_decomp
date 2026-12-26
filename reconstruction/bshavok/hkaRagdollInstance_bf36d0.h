// Source exposure: mixed (run-time type information; CrashLogger PDB names and layouts; community headers through hkOwnedArray_b00d40.h; sibling decompilation code, names from a sibling symbol file through hkpPhysicsSystem_b7afa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkaRagdollInstance: EXE_RTTI
// rigidBodies, constraints, boneToRigidBodyMap, skeleton: CRASHLOGGER_PDB(59818@2026.10.24)
// i: GUESS(low)
#pragma once

#include "hkOwnedArray_b00d40.h"
#include "hkpPhysicsSystem_b7afa0.h"

// The bodies and constraints of one ragdoll, and the skeleton they belong to.
class hkaRagdollInstance : public hkReferencedObject
{
public:
    ~hkaRagdollInstance() override;  // 00, compared: 0xbf36d0

    hkOwnedArray<hkpRigidBody_b7afa0*>          rigidBodies;         // 10
    hkOwnedArray<hkpConstraintInstance_b7afa0*> constraints;         // 20
    hkOwnedArray<std::int32_t>                  boneToRigidBodyMap;  // 30
    hkOwnedPtr<hkReferencedObject>              skeleton;            // 40; an hkaSkeleton
};
static_assert(sizeof(hkaRagdollInstance) == 0x48, "hkaRagdollInstance size");
