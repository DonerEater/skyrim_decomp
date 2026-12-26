// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb82e60 FindConstraintB82e60
// CI hash: 0xb82e60 ?FindConstraintB82e60@@YAPEAXPEAUEntityB82e60@@0@Z
// Adapted bodies: none
#include "FreeFunction_b82e60.h"

// Searches both entities' constraint tables for a constraint linking a_first and a_second.
void* FindConstraintB82e60(EntityB82e60* a_first, EntityB82e60* a_second)
{
    EntityB82e60* entities[2] = { a_first, a_second };
    for (int i = 0; i < 2; ++i) {
        EntityB82e60* cur = entities[i];
        EntityB82e60* other = entities[1 - i];
        int count = cur->numConstraints;
        for (int j = 0; j < count; ++j) {
            const ConstraintEntryB82e60& entry = cur->constraints[j];
            std::uintptr_t partner = entry.bodyB ^ entry.bodyA ^ reinterpret_cast<std::uintptr_t>(cur);
            if (partner == reinterpret_cast<std::uintptr_t>(other)) {
                return cur->constraints[j].constraint;
            }
        }
    }
    return nullptr;
}
