// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb56640 HkpWorld_b56640::RemovePhantom
// Adapted bodies: none
#include "HkpWorld_b56640.h"

// Removes a phantom from the physics world or queues the removal while the world is locked.
void HkpWorld_b56640::RemovePhantom(Phantom_b56640* a_phantom)
{
    if (lockCountF8 + phantomLockCountFC != 0) {
        WorldOp_b56640 op;
        op.type = 0x0F;
        op.phantom = a_phantom;
        QueueOperation(&op);
        return;
    }

    ++lockCountF8;
    PrepareStep();
    a_phantom->FirePhantomRemoved();
    RemoveFromBroadphase(a_phantom);

    const std::int32_t index = IndexOf_b56640(phantoms198, a_phantom);
    --phantoms198.size;
    if (phantoms198.size != index) {
        CopyElements_b56640(phantoms198.data + index, phantoms198.data + phantoms198.size, 1);
    }

    a_phantom->world10 = nullptr;
    if (a_phantom->memSizeAndFlags08 == 0) {
        a_phantom->DeallocateInternalArrays();
    }
    a_phantom->RemoveReference();

    if (--lockCountF8 == 0 && blockPending100 == 0) {
        if (pendingOpCountF0 != 0) {
            ExecutePendingOperations();
        }
        if (phantomLockCount110 == 1 && pendingOpQueueCountF4 != 0) {
            ExecutePendingPhantomOperations();
        }
    }
}
