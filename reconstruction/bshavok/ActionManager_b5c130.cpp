// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5c130 ActionManager_b5c130::DetachAction
// Adapted bodies: none
#include "ActionManager_b5c130.h"

// Detaches an action from an entity and migrates it to another active entity's island if needed.
void ActionManager_b5c130::DetachAction(Action_b5c130* a_action, Entity_b5c130* a_entity)
{
    const std::int32_t idx = a_entity->actions.IndexOf(a_action);
    a_entity->actions.RemoveAt(idx);
    a_entity->island->splitCheckRequested = 1;

    InplaceEntityArray_b5c130 entities;
    a_action->GetEntities(entities);

    Island_b5c130* newIsland = nullptr;
    for (std::int32_t i = 0; i < entities.size; ++i) {
        Entity_b5c130* const ent = entities.data[i];
        if (ent != a_entity) {
            newIsland = ent->island;
            if (newIsland->storageIndex != 0xFFFFU) {
                break;
            }
        }
    }

    if (newIsland != a_action->island) {
        RemoveAction_b5c130(a_action->island, a_action);
        AddAction_b5c130(newIsland, a_action);
    }

    entities.ClearAndDeallocate(g_allocator_b5c130);
}
