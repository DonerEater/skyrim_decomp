// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpConstrainedSystemFilter_ba56a0.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; unit 0xb82550 (unmapped/support/Ownerb82550_b82550), whose source this copies and whose header it includes; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0xb82550 (unmapped/support/Ownerb82550_b82550): source copied, names replaced by placeholders (the event type and its member keep their CrashLogger names), the event type, the listener slot and the timer name changed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb826b0 Ownerb826b0::Functionb826b0
// CI hash: 0xb826b0 ?Functionb826b0@Ownerb826b0@@SAXPEAUhkpConstraintRepairedEvent@@@Z
// Adapted bodies: the whole body, from repository unit 0xb82550.
#include "Ownerb826b0_b826b0.h"

// guess: takes the constraint of the event and calls constraintRepairedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
void Ownerb826b0::Functionb826b0(hkpConstraintRepairedEvent* a_event)
{
    hkpConstraintInstance* instance = a_event->m_constraintInstance;
    for (int i = instance->m_listeners.m_size - 1; i >= 0; --i) {
        if (instance->m_listeners.m_data[i]) {
            hkTimerCommandAdd(g_timerName19f57c8);
            instance->m_listeners.m_data[i]->constraintRepairedCallback(a_event);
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
