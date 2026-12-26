// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb56040 HkpWorld_b56040::AddPhantom
// Adapted bodies: none
#include "HkpWorld_b56040.h"

// Registers a phantom in the world, deferring if critical operations are locked.
Phantom_b56040* HkpWorld_b56040::AddPhantom(Phantom_b56040* a_phantom)
{
    if (criticalOperationsLockCount + criticalOperationsLockCountForPhantoms != 0) {
        WorldOp_b56040 op;
        op.opType = 0xE;
        op.phantom = a_phantom;
        QueueOperation(&op);
        return nullptr;
    }

    ++criticalOperationsLockCount;

    if (a_phantom->overlapListener == nullptr) {
        a_phantom->overlapListener = a_phantom->CreateOverlapListener();
    }
    a_phantom->world = this;
    a_phantom->AddReference();

    phantoms.PushBack(a_phantom);

    AddPhantomToBroadPhase(a_phantom);
    FirePhantomAdded(a_phantom);
    a_phantom->UpdateOverlap();

    --criticalOperationsLockCount;
    if (criticalOperationsLockCount == 0 && !blockExecutingPendingOperations) {
        if (pendingOperationsCount != 0) {
            ExecutePendingOperations();
        }
        if (pendingOperationQueueCount == 1 && pendingBodyOperationsCount != 0) {
            ExecutePendingBodyOperations();
        }
    }

    return a_phantom;
}
