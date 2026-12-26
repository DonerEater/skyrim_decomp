// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba1c90 hkpPhysicsData::populateFromWorld
// CI hash: 0xba1c90 ?populateFromWorld@hkpPhysicsData@@QEAAXPEBVhkpWorld@@_N@Z
// Adapted bodies: none.
#include "hkpPhysicsData_ba1c90.h"

// Reads the settings and the systems of a world; the contact points get a system of their own.
void hkpPhysicsData::populateFromWorld(const hkpWorld* a_world, bool a_saveContacts)
{
    if (!worldCinfo) {
        worldCinfo = new hkpWorldCinfo;
    }
    a_world->getCinfo(worldCinfo);
    a_world->getPhysicsSystems(systems);
    if (a_saveContacts) {
        ContactSaver                  saver;
        hkpPhysicsSystemWithContacts* system = new hkpPhysicsSystemWithContacts;
        saver.saveContacts(a_world, system);
        system->active = false;
        systems.pushBack(system);
    }
}
