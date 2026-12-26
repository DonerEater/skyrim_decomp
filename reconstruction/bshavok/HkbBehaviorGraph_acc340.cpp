// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xacc340 HkbBehaviorGraph_acc340::Deactivate
// Adapted bodies: none
#include "HkbBehaviorGraph_acc340.h"

// Deactivates every active node in the behavior graph and restores the context event queue state.
void HkbBehaviorGraph_acc340::Deactivate(Context_acc340* a_context)
{
    if (a_context->activeBehavior != nullptr) {
        return;
    }

    EventQueue_acc340* queue = a_context->eventQueue;
    if (queue == nullptr) {
        queue = a_context->character->eventQueue;
    }

    void* const savedPtr = queue->unk18;
    const bool savedFlag = (queue->unk20 != 0);

    const std::int32_t count = activeNodes->count;
    for (std::int32_t i = 0; i < count; ++i) {
        ActiveNodeEntry_acc340& entry = activeNodes->entries[i];
        Node_acc340* const node = entry.node;
        if (entry.isActive != 0) {
            HkbBehaviorGraph_acc340* const beh = entry.behavior;
            a_context->activeBehavior = beh;
            queue->unk18 = beh->unkB8;
            queue->unk20 = 1;
            node->Deactivate(a_context);
            RemoveActiveNode_acc340(this, node->cloneState);
        }
        if (unkE0 == nullptr && (node->nodeKind == 2 || node->nodeKind == 3)) {
            RemoveReference_acc340(node);
        }
    }

    ClearActiveNodes_acc340(this);

    if (unk48 == 0 && unkD8 != nullptr) {
        RemoveReference_acc340(unkD8);
        unkD8 = nullptr;
    }

    queue->unk18 = savedPtr;
    queue->unk20 = savedFlag;
    a_context->activeBehavior = nullptr;
    graphActive = 0;
}
