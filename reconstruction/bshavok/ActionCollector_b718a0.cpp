// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb718a0 ActionCollector_b718a0::CollectFromWorld
// Adapted bodies: none
#include "ActionCollector_b718a0.h"

// Prepares the collector and dispatches all actions from active and inactive simulation islands.
void ActionCollector_b718a0::CollectFromWorld(const World_b718a0* a_world)
{
    Prepare();
    const IslandArray_b718a0* islands = &a_world->activeIslands;
    for (std::int32_t pass = 0; pass < 2; ++pass) {
        for (std::int32_t i = 0; i < islands->size; ++i) {
            const Island_b718a0* const island = islands->data[i];
            for (std::int32_t j = 0; j < island->entities.size; ++j) {
                Entity_b718a0* const entity = island->entities.data[j];
                const std::int32_t numActions = entity->GetNumActions();
                for (std::int32_t k = 0; k < numActions; ++k) {
                    handler.ProcessAction(entity->GetAction(k));
                }
            }
        }
        islands = &a_world->inactiveIslands;
    }
}
