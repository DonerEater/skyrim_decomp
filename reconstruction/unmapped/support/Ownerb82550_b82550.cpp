// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; hkbWorld_ad98a0.h, hkReferencedObject.h, hkpEntity_b4af40.h and hkpConstrainedSystemFilter_ba56a0.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb82550 Ownerb82550::Functionb82550
// CI hash: 0xb82550 ?Functionb82550@Ownerb82550@@SAXPEAUhkpConstraintBrokenEvent@@@Z
// Adapted bodies: none.
#include "Ownerb82550_b82550.h"

// guess: takes the constraint of the event and calls constraintBreakingCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
void Ownerb82550::Functionb82550(hkpConstraintBrokenEvent* a_event)
{
    hkpConstraintInstance* instance = a_event->constraint;
    for (int i = instance->m_listeners.m_size - 1; i >= 0; --i) {
        if (instance->m_listeners.m_data[i]) {
            hkTimerCommandAdd(g_timerName19f57b8);
            instance->m_listeners.m_data[i]->constraintBreakingCallback(a_event);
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
