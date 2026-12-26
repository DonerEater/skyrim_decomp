// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpPhysicsSystemWithContacts: EXE_RTTI
// hkpPhysicsSystem: EXE_RTTI
// rigidBodies, constraints, actions, phantoms, name, userData, active, contacts: OBSERVED; names, offsets and kinds as in the class descriptions in the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Holds bodies, constraints, actions and phantoms.
class hkpPhysicsSystem : public hkReferencedObject
{
public:
    hkpPhysicsSystem();            // callee at 0xb7a3a0
    ~hkpPhysicsSystem() override;  // callee at 0xb7a420

    hkArray<hkReferencedObject*> rigidBodies;  // 10
    hkArray<hkReferencedObject*> constraints;  // 20
    hkArray<hkReferencedObject*> actions;      // 30
    hkArray<hkReferencedObject*> phantoms;     // 40
    hkStringPtr                  name;         // 50
    std::uint64_t                userData;     // 58
    hkBool                       active;       // 60
};
static_assert(sizeof(hkpPhysicsSystem) == 0x68, "hkpPhysicsSystem size");

// A system that also holds the saved contact points of its bodies.
class hkpPhysicsSystemWithContacts : public hkpPhysicsSystem
{
public:
    hkpPhysicsSystemWithContacts() {}
    ~hkpPhysicsSystemWithContacts() override;

    hkArray<hkReferencedObject*> contacts;  // 68
};
static_assert(sizeof(hkpPhysicsSystemWithContacts) == 0x78, "hkpPhysicsSystemWithContacts size");
