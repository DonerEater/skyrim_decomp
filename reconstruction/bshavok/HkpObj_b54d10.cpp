// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb54d10 HkpObj_b54d10::RemoveEntity
// Adapted bodies: none
#include "HkpObj_b54d10.h"

// Removes an entity from the physics world, or queues the removal when the world is locked.
Bool_b54d10 HkpObj_b54d10::RemoveEntity(Entity_b54d10* entity)
{
    if (criticalOperationsLockCount != 0) {
        PendingOp_b54d10 op;
        op.type = 2;
        op.entity = entity;
        QueuePendingOp(&op);
        return Bool_b54d10(false);
    }

    criticalOperationsLockCount = 1;
    RemoveEntityInternal(entity);
    FireEntityRemovedCallback(entity);
    entity->RemoveFromSimulation();
    criticalOperationsAllowed = 0;
    UpdateAfterEntityRemoval(entity);

    if (entity->links.head != nullptr) {
        entity->links.ClearLinks();
    }
    if (entity->memSizeAndFlags == 0) {
        entity->OnDetached();
    }
    entity->RemoveReference();

    criticalOperationsAllowed = 1;
    if (--criticalOperationsLockCount == 0 && blockExecutingPendingOperations == 0) {
        if (pendingOperationsCount != 0) {
            ExecutePendingOperations();
        }
        if (pendingOperationQueueCount == 1 && pendingBodyOperationsCount != 0) {
            ExecutePendingBodyOperations();
        }
    }
    return Bool_b54d10(true);
}
