// Source exposure: mixed (names from the 2013 map; CrashLogger PDB names and layouts; community declarations and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb68940 hkpEntityCallbackUtil::fireContactPoint
// CI hash: 0xb68940 ?fireContactPoint@hkpEntityCallbackUtil@@SAXPEAUhkpEntity@@AEBUhkpContactPointEvent@@@Z
// Adapted bodies: hkpEntityCallbackUtil::fireContactPoint, from Calleeb822b0 (reconstruction/unmapped/support/FreeFunction_b822b0.cpp)
#include "hkpEntityCallbackUtil_b68940.h"

// Tells the contact listeners of an entity, last one first, about a contact point. Each call is timed.
// Empty places in the list are skipped, and removed afterwards; the later listeners keep their order.
void hkpEntityCallbackUtil::fireContactPoint(hkpEntity* a_entity, const hkpContactPointEvent& a_event)
{
    for (int i = a_entity->contactListeners.m_size - 1; i >= 0; --i) {
        if (a_entity->contactListeners.m_data[i]) {
            writeTimerCommand(g_timerContactPoint);
            a_entity->contactListeners.m_data[i]->contactPointCallback(a_event);
            writeTimerCommand(g_timerEnd);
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
