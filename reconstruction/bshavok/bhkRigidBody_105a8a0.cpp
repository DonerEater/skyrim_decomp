// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x105a8a0 bhkRigidBody_105a8a0::CopyBodyCinfo
// Adapted bodies: none
#include "bhkRigidBody_105a8a0.h"

// Writes the settings from which the same body can be built again.
void bhkRigidBody_105a8a0::CopyBodyCinfo(bhkRigidBodyCinfo& a_cinfo)
{
    CopyCinfo(&a_cinfo);
    if (GetHavokBody()) {
        GetHavokBody()->GetCinfo(a_cinfo.rigidBody);
        // A keyframed body keeps the motion it had before; its mass belongs in the settings.
        hkpMotion* const motion = FindStoredMotion();
        if (motion) {
            a_cinfo.rigidBody.mass = motion->GetMass();
            CopyVector(a_cinfo.rigidBody.centerOfMass, motion->motionState.centerOfMassLocal);
            a_cinfo.rigidBody.linearDamping = UpperHalfToFloat(motion->motionState.linearDamping);
            a_cinfo.rigidBody.angularDamping = UpperHalfToFloat(motion->motionState.angularDamping);
            motion->GetInertiaLocal(a_cinfo.rigidBody.inertiaLocal);
            // NOTE: a quirk of the original, the centre of mass was already copied above.
            CopyVector(a_cinfo.rigidBody.centerOfMass, motion->motionState.centerOfMassLocal);
        }
        if (GetCollidable()) {
            a_cinfo.rigidBody.maxLinearVelocity = Function105ca70();
            a_cinfo.rigidBody.maxAngularVelocity = Function105ca20();
        }
    }
}
