// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba6510 hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts
// CI hash: 0xba6510 ??1hkpPhysicsSystemWithContacts@@UEAA@XZ
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/dynamics/savecontactpoints/hkpphysicssystemwithcontacts.cpp:83 resembles hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpPhysicsSystemWithContacts_ba6510.h"

// Gives back the references of the saved contacts.
hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts()
{
    const int numContacts = contacts._size;
    for (int i = 0; i < numContacts; ++i) {
        contacts[i]->removeReference();
    }
}
