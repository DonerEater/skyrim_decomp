// Source exposure: mixed (the pinned image listing; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpGunProjectile_ba8760.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; unit 0xb68660 (unmapped/support/Ownerb68660_b68660), whose source this copies; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0xb68660 (unmapped/support/Ownerb68660_b68660): source copied, names replaced by placeholders, the listener slot and the timer name changed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb687d0 Ownerb687d0::Functionb687d0
// CI hash: 0xb687d0 ?Functionb687d0@Ownerb687d0@@SAXPEAUhkpEntity@@PEAUhkpCollisionEvent@@@Z
// Adapted bodies: the whole body, from repository unit 0xb68660.
#include "Ownerb687d0_b687d0.h"

// guess: calls collisionRemovedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
void Ownerb687d0::Functionb687d0(hkpEntity* a_entity, hkpCollisionEvent* a_event)
{
    for (int i = a_entity->contactListeners.m_size - 1; i >= 0; --i) {
        if (a_entity->contactListeners.m_data[i]) {
            hkTimerCommandAdd(g_timerName19f56f0);
            a_entity->contactListeners.m_data[i]->collisionRemovedCallback(a_event);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    for (int i = a_entity->contactListeners.m_size - 1; i >= 0; --i) {
        if (!a_entity->contactListeners.m_data[i]) {
            --a_entity->contactListeners.m_size;
            for (int j = i; j < a_entity->contactListeners.m_size; ++j) {
                a_entity->contactListeners.m_data[j] = a_entity->contactListeners.m_data[j + 1];
            }
        }
    }
}
