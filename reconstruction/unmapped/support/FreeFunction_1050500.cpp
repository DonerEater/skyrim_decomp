// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1050500 Function1050500
// Adapted bodies: none
#include "FreeFunction_1050500.h"

// Locks the world, removes all constraints and bodies across the given groups, and unlocks the world.
void Function1050500(Owner_1050500* a_self, GroupList_1050500* a_groups)
{
    World_1050500* world = a_self->GetWorld();
    ++world->lockCount;
    for (std::int32_t i = 0; i < a_groups->count; ++i)
    {
        Group_1050500* group = a_groups->groups[i];
        for (std::int32_t j = 0; j < group->bodyCount; ++j)
        {
            Body_1050500* body = group->bodies[j];
            while (body->constraintCount > 0)
            {
                RemoveConstraint_1050500(body->constraints[0]);
            }
            RemoveEntity_1050500(world, body, 0, 1);
        }
    }
    --world->lockCount;
}
