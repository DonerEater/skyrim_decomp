// Source exposure: mixed (the pinned image listing; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpGunProjectile_ba8760.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb68660 Ownerb68660::Functionb68660
// CI hash: 0xb68660 ?Functionb68660@Ownerb68660@@SAXPEAUhkpEntity@@PEAUhkpCollisionEvent@@@Z
// Adapted bodies: none.
#include "Ownerb68660_b68660.h"

// guess: calls collisionAddedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
void Ownerb68660::Functionb68660(hkpEntity* a_entity, hkpCollisionEvent* a_event)
{
    for (int i = a_entity->contactListeners.m_size - 1; i >= 0; --i) {
        if (a_entity->contactListeners.m_data[i]) {
            hkTimerCommandAdd(g_timerName19f56e0);
            a_entity->contactListeners.m_data[i]->collisionAddedCallback(a_event);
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
