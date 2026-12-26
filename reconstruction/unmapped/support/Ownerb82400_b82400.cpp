// Source exposure: mixed (the pinned image listing; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpConstrainedSystemFilter_ba56a0.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; unmapped/support/Ownerb82550_b82550.h of the same change; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb82400 Ownerb82400::Functionb82400
// CI hash: 0xb82400 ?Functionb82400@Ownerb82400@@SAXPEAVhkpConstraintInstance@@@Z
// Adapted bodies: none.
#include "Ownerb82400_b82400.h"

// guess: calls constraintDeletedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
void Ownerb82400::Functionb82400(hkpConstraintInstance* a_instance)
{
    for (int i = a_instance->m_listeners.m_size - 1; i >= 0; --i) {
        if (a_instance->m_listeners.m_data[i]) {
            hkTimerCommandAdd(g_timerName19f6448);
            a_instance->m_listeners.m_data[i]->constraintDeletedCallback(a_instance);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    for (int i = a_instance->m_listeners.m_size - 1; i >= 0; --i) {
        if (!a_instance->m_listeners.m_data[i]) {
            --a_instance->m_listeners.m_size;
            for (int j = i; j < a_instance->m_listeners.m_size; ++j) {
                a_instance->m_listeners.m_data[j] = a_instance->m_listeners.m_data[j + 1];
            }
        }
    }
}
