// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10dcb20 HkpObj_10dcb20::AddCollisionPair
// Adapted bodies: none
#include "HkpObj_10dcb20.h"

#include <new>

// Queues cross-island dynamic pairs when deferral is active, otherwise creates the collision agent.
void HkpObj_10dcb20::AddCollisionPair(const HandlePair_10dcb20* pair)
{
    Collidable_10dcb20* collA = reinterpret_cast<Collidable_10dcb20*>(reinterpret_cast<std::uint8_t*>(pair->a) + pair->a->ownerDelta);
    Collidable_10dcb20* collB = reinterpret_cast<Collidable_10dcb20*>(reinterpret_cast<std::uint8_t*>(pair->b) + pair->b->ownerDelta);
    Entity_10dcb20* entA = reinterpret_cast<Entity_10dcb20*>(reinterpret_cast<std::uint8_t*>(collA) + collA->entityDelta);
    Entity_10dcb20* entB = reinterpret_cast<Entity_10dcb20*>(reinterpret_cast<std::uint8_t*>(collB) + collB->entityDelta);

    if (context->deferPairs != 0 && entA->motionType != 5 && entB->motionType != 5 && entA->island != entB->island) {
        HandlePairArray_10dcb20* list = &context->pendingPairs;
        if (list->size == (list->capacityAndFlags & 0x3fffffff)) {
            ReserveMore_10dcb20(&g_Allocator_10dcb20, list, sizeof(HandlePair_10dcb20));
        }
        new (&list->data[list->size]) HandlePair_10dcb20(*pair);
        ++list->size;
        return;
    }

    CollisionInput_10dcb20* input = context->worldData->collisionInput;
    Dispatcher_10dcb20* disp = input->dispatcher;
    const std::int8_t agentIdx = static_cast<std::int8_t>(disp->agentMatrix[collA->shapeType][collB->shapeType]);
    if (agentIdx != 0) {
        input->currentFlags = disp->slots[agentIdx].flags;
        CreateCollisionAgent_10dcb20(collA, collB, input);
    }
}
