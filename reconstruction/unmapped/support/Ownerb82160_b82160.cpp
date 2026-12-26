// Source exposure: mixed (the pinned image listing; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpConstrainedSystemFilter_ba56a0.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; unmapped/support/Ownerb82550_b82550.h of the same change; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb82160 Ownerb82160::Functionb82160
// CI hash: 0xb82160 ?Functionb82160@Ownerb82160@@SAXPEAVhkpConstraintInstance@@@Z
// Adapted bodies: none.
#include "Ownerb82160_b82160.h"

// guess: calls constraintAddedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
void Ownerb82160::Functionb82160(hkpConstraintInstance* a_instance)
{
    for (int i = a_instance->m_listeners.m_size - 1; i >= 0; --i) {
        if (a_instance->m_listeners.m_data[i]) {
            hkTimerCommandAdd(g_timerNameb82160_19f5788);
            a_instance->m_listeners.m_data[i]->constraintAddedCallback(a_instance);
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
