// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaca320 HkbRagdollDriver_aca320::UpdateRagdoll
// Adapted bodies: none
#include "HkbRagdollDriver_aca320.h"

// Refreshes the ragdoll controller and registers the ragdoll in the world when needed.
void HkbRagdollDriver_aca320::UpdateRagdoll(DriverContext_aca320* a_context)
{
    if (!unkC4) {
        return;
    }

    ResetDriver();

    if (ragdollController == nullptr || ragdollController->GetRagdollInstance() != ragdollInstance) {
        delete ragdollController;
        ragdollController = new RagdollController_aca320(ragdollInstance);
    }

    if (unk1C) {
        RigidBody_aca320* const firstBody = ragdollInstance->rigidBodies[0];
        if (firstBody == nullptr || firstBody->world == nullptr) {
            SyncContext_aca320(a_context);
            ragdollInstance->AddToWorld(GetWorld_aca320(a_context), true);
            SyncContext_aca320(a_context);
        }
    }

    unkC4 = false;
}
