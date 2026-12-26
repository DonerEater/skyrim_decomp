// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb4dcd0 HkpEntity_b4dcd0::UpdateCollisionFilter
// Adapted bodies: none
#include "HkpEntity_b4dcd0.h"

// Updates collision filter state for this entity in its physics world, or queues it if locked.
void HkpEntity_b4dcd0::UpdateCollisionFilter()
{
    World_b4dcd0* const world = world10;
    if (world == nullptr) {
        return;
    }

    if (world->lockCountF8 != 0) {
        WorldOp_b4dcd0 op;
        op.type = 0x17;
        op.entity = this;
        world->QueueOperation(&op);
        return;
    }

    HkpEntity_b4dcd0* self = this;
    world->lockCountF8 = 1;
    world->simulation10->NotifyEntities(&self, 1, world, 7);

    if (collidable20 != nullptr) {
        UpdateBroadphase_b4dcd0(&self, 1, world);
    }

    if (IsActive().value == 0) {
        if (world->wantDeactivation156 != 0 && motionType160 != 5) {
            Activate();
        }
        world->ReintegrateAndRecollide(this);
    }

    if (world->maintenanceMgr90 != nullptr) {
        world->maintenanceMgr90->OnEntityChanged(nullptr);
    }

    if (--world->lockCountF8 == 0 && world->blockPending100 == 0) {
        if (world->pendingOpCountF0 != 0) {
            world->ExecutePendingOperations();
        }
        if (world->phantomLockCount110 == 1 && world->pendingOpQueueCountF4 != 0) {
            world->ExecutePendingPhantomOperations();
        }
    }
}
