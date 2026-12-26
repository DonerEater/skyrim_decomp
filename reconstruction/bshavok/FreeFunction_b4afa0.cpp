// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4afa0 FindContactMgr_b4afa0
// Adapted bodies: none.
#include "FreeFunction_b4afa0.h"

// Returns the manager of the contacts between two bodies, or null when they do not collide.
hkpContactMgr* FindContactMgr_b4afa0(const hkpWorldObject* a_entity, const hkpWorldObject* a_other)
{
    for (std::int32_t i = 0; i < a_entity->collidable.collisionEntries._size; i++) {
        const hkpLinkedCollidable::CollisionEntry& entry = a_entity->collidable.collisionEntries._data[i];
        if (entry.partner == &a_other->collidable) {
            return entry.agentEntry->contactMgr;
        }
    }
    return nullptr;
}
