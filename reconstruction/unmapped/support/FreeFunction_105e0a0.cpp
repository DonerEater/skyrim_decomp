// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x105e0a0 Function105e0a0
// Adapted bodies: none
#include "FreeFunction_105e0a0.h"

// Repositions body220 to the scaled position and queries penetrations in the locked Havok world.
void Function105e0a0(Owner_105e0a0* a_self, WorldHolder_105e0a0* a_worldHolder, const Vec3_105e0a0* a_pos, Collector_105e0a0* a_collector)
{
    if (!a_self->body220 || !a_worldHolder) {
        return;
    }

    HavokWorld_105e0a0* const world = a_worldHolder->GetWorld();
    a_self->body220->SetPosition(Vec4_105e0a0(*a_pos, 0.0142875f));
    a_collector->Reset();

    WorldReadLock_105e0a0 lock(world);
    Entity_105e0a0* const entity = a_self->body220->entity10;
    void* const collidable = entity ? &entity->collidable20 : nullptr;
    world->GetPenetrations(collidable, world->filterC8, a_collector);
}
