// Source exposure: mixed (the pinned image listing; unmapped/support/Objb5e940.h, unmapped/support/hkbWorld_ad98a0.h, unmapped/support/bshavok/hkpEntity_b4af40.h and unmapped/support/bshavok/hkpConstrainedSystemFilter_ba56a0.h, labelled there; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb822b0 Calleeb822b0
// CI hash: 0xb822b0 ?Calleeb822b0@@YAX_K@Z
// Adapted bodies: none.
// instance: GUESS(low); names chosen here
#include "FreeFunction_b822b0.h"

// guess: calls constraintRemovedCallback on every listener of the constraint that is set, from the last to the first
// and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the
// later entries down.
void Calleeb822b0(std::uint64_t a_instance)
{
    hkpConstraintInstance_b822b0* instance = reinterpret_cast<hkpConstraintInstance_b822b0*>(a_instance);
    for (int i = instance->m_listeners.m_size - 1; i >= 0; --i) {
        if (instance->m_listeners.m_data[i]) {
            hkTimerCommandAdd(g_timerNameb822b0_19f5798);
            instance->m_listeners.m_data[i]->constraintRemovedCallback(instance);
            hkTimerCommandAdd(g_timerEnd);
        }
    }
    for (int i = instance->m_listeners.m_size - 1; i >= 0; --i) {
        if (!instance->m_listeners.m_data[i]) {
            --instance->m_listeners.m_size;
            for (int j = i; j < instance->m_listeners.m_size; ++j) {
                instance->m_listeners.m_data[j] = instance->m_listeners.m_data[j + 1];
            }
        }
    }
}
