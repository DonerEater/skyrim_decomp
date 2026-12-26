// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbab730 ChainInstance_bab730::AppendEntity
// Adapted bodies: none
#include "ChainInstance_bab730.h"

// Transforms the world pivot into the last and new bodies' local spaces, adds a chain link, and registers the entity.
void ChainInstance_bab730::AppendEntity(Entity_bab730* a_entity, const Vec4_bab730* a_pivotInWorld)
{
    ChainData_bab730* data = chainData;
    Collidable_bab730* prevCollidable = &entities[numEntities - 1]->collidable;
    Entity_bab730* prevBody = prevCollidable->broadPhaseHandleType == 1
        ? reinterpret_cast<Entity_bab730*>(reinterpret_cast<std::uint8_t*>(prevCollidable) + prevCollidable->ownerOffset)
        : nullptr;
    Collidable_bab730* nextCollidable = &a_entity->collidable;
    Entity_bab730* nextBody = nextCollidable->broadPhaseHandleType == 1
        ? reinterpret_cast<Entity_bab730*>(reinterpret_cast<std::uint8_t*>(nextCollidable) + nextCollidable->ownerOffset)
        : nullptr;

    Vec4_bab730 pivots[2];
    TransformInverse_bab730(&pivots[0], &prevBody->transform, a_pivotInWorld);
    TransformInverse_bab730(&pivots[1], &nextBody->transform, a_pivotInWorld);
    data->AddLink(pivots[0], pivots[1]);
    AddEntity(a_entity);
}
