// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpGunProjectile_ba8760.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb68ab0 Ownerb68ab0::Dispatchb68ab0
// CI hash: 0xb68ab0 ?Dispatchb68ab0@Ownerb68ab0@@SAXPEAUhkpEntity@@PEAUhkpContactPointAddedEvent@@@Z
// Adapted bodies: none.
#include "Ownerb68ab0_b68ab0.h"

// guess: records a_entity in the event as the one it was fired from, calls contactPointAddedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
void Ownerb68ab0::Dispatchb68ab0(hkpEntity* a_entity, hkpContactPointAddedEvent* a_event)
{
    a_event->callbackFiredFrom = a_entity;
    for (int i = a_entity->contactListeners.m_size - 1; i >= 0; --i) {
        if (a_entity->contactListeners.m_data[i]) {
            hkTimerCommandAdd(g_timer19f5700);
            a_entity->contactListeners.m_data[i]->contactPointAddedCallback(a_event);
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
