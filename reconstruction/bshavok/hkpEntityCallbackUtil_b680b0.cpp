// Source exposure: mixed (names from the 2013 map; CrashLogger PDB names and layouts; community declarations; the pinned image listing and its reflection data; sibling names through the included merged header).
// Code origin: the listener loop, the listener block and the class follow the merged bshavok/hkpEntityCallbackUtil_b67fb0.h (fireEntityAdded); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb680b0 hkpEntityCallbackUtil::fireEntityRemoved
// CI hash: 0xb680b0 ?fireEntityRemoved@hkpEntityCallbackUtil@@SAXPEAVhkpEntity@@@Z
// Adapted bodies: the listener loop, from the merged hkpEntityCallbackUtil::fireEntityAdded (bshavok/hkpEntityCallbackUtil_b67fb0.cpp)
#include "hkpEntityCallbackUtil_b680b0.h"

// Tells the listeners of an entity, last one first, that it was removed from the world. Then, as long as the entity has any, passes the
// entity to its first own constraint, after a call of 0xb4b410 to the first constraint owned by another entity, and to its first action;
// each of these calls presumably takes the called object out of its list. Every call to a listener, constraint or action is timed.
void hkpEntityCallbackUtil::fireEntityRemoved(hkpEntity* a_entity)
{
    ExtendedListeners* extended = a_entity->extendedListeners;
    if (extended) {
        hkSmallArray<hkpEntityListener*>& listeners = extended->entityListeners;
        for (int i = listeners.size - 1; i >= 0; i--) {
            if (listeners.data[i]) {
                writeTimerCommand(g_timerEntityRemoved);
                listeners.data[i]->entityRemovedCallback(a_entity);
                writeTimerCommand(g_timerEnd);
            }
        }
    }

    while (a_entity->constraintsMaster.size != 0) {
        writeTimerCommand(g_timerEntityRemoved);
        a_entity->constraintsMaster.data[0].constraint->Slot04(a_entity);
        writeTimerCommand(g_timerEnd);
    }

    a_entity->Functionb4b410();
    while (a_entity->constraintsSlave._size != 0) {
        writeTimerCommand(g_timerEntityRemoved);
        a_entity->constraintsSlave._data[0]->Slot04(a_entity);
        writeTimerCommand(g_timerEnd);
    }

    while (a_entity->actions.size != 0) {
        writeTimerCommand(g_timerEntityRemoved);
        a_entity->actions.data[0]->Slot06(a_entity);
        writeTimerCommand(g_timerEnd);
    }
}
