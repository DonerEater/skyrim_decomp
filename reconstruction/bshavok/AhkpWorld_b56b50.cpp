// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb56b50 AhkpWorld_b56b50::ActivateBodiesInAabb
// Adapted bodies: none
#include "AhkpWorld_b56b50.h"

// Queries the broadphase for the given AABB and activates every overlapping rigid body.
void AhkpWorld_b56b50::ActivateBodiesInAabb(const Aabb_b56b50* a_aabb)
{
    if (criticalOperationsLockCount != 0) {
        WorldOp_b56b50 op;
        op.opType = 0x21;
        auto* const router = static_cast<MemoryRouter_b56b50*>(TlsGetValue(gMemoryRouterTlsSlot_b56b50));
        void* const copy = router->heap->BlockAlloc(0x20);
        op.aabbCopy = copy;
        CopyMemory_b56b50(copy, a_aabb, 0x20);
        QueueOperation(&op);
        return;
    }

    HandleArray_b56b50 handles;
    broadPhase->QueryAabb(a_aabb, &handles);

    for (std::int32_t i = 0; i < handles.size; ++i) {
        BroadPhaseHandle_b56b50* const handle = handles.data[i].handle;
        auto* const collidable = reinterpret_cast<Collidable_b56b50*>(
            reinterpret_cast<char*>(handle) + handle->handleOwnerDelta);
        if (RigidBody_b56b50* const body = collidable->GetRigidBody()) {
            body->Activate();
        }
    }
}
