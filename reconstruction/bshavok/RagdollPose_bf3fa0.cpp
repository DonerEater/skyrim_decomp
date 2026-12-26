// Source exposure: binary-analysis (reconstructed solely from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf3fa0 RagdollPose_bf3fa0::SetPose
// Adapted bodies: none
#include "RagdollPose_bf3fa0.h"

// Applies bone transforms to mapped rigid bodies and zeroes their linear and angular velocities.
void RagdollPose_bf3fa0::SetPose(const Transform_bf3fa0* a_transforms)
{
    const std::int32_t numBones = skeleton40->numBones30;
    for (std::int32_t i = 0; i < numBones; ++i) {
        const std::int32_t bodyIdx = boneToBody30[i];
        if (bodyIdx >= 0) {
            RigidBody_bf3fa0* body = bodies10[bodyIdx];
            if (body != nullptr) {
                body->SetPositionAndRotation(a_transforms[i].pos00, a_transforms[i].rot10);
                body->Activate();
                body->motion150.SetLinearVelocity(g_zeroVec_bf3fa0);
                body->Activate();
                body->motion150.SetAngularVelocity(g_zeroVec_bf3fa0);
            }
        }
    }
}
