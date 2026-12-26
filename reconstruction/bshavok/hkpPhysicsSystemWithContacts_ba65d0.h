// Source exposure: mixed (community declarations; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhysicsSystem, hkpPhysicsSystemWithContacts: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); identified by the four arrays, the contact array at 0x68 and the place beside the compared removeContact
// copy, hkpRigidBody, hkpConstraintInstance, hkpAction, hkpPhantom, hkpSerializedAgentNnEntry: SYMBOLS(tesv-2013-map); the map lists copy beside addContact and removeContact
// hkStringPtr, hkStringPtr::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rigidBodies, constraints, actions, phantoms, contacts: GUESS(low); as in hkpPhysicsSystem_b7afa0.h and hkpPhysicsSystemWithContacts_ba6700.h
// name, userData, active, a_other: GUESS(low)
// hkArray, hkReferencedObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObject_aa26b0.h"

class hkpRigidBody;
class hkpConstraintInstance;
class hkpAction;
class hkpPhantom;
struct hkpSerializedAgentNnEntry;

class hkStringPtr
{
public:
    const char* _data;  // 00
};
static_assert(sizeof(hkStringPtr) == 0x8, "hkStringPtr size");

// The bodies of one thing in the physics world, with what holds them together and drives them.
class hkpPhysicsSystem : public hkReferencedObject
{
public:
    ~hkpPhysicsSystem() override;  // 00

    // Makes this system hold the same parts as another.
    void copy(const hkpPhysicsSystem& a_other);  // callee at 0xb7ab70

    hkArray<hkpRigidBody*>          rigidBodies;  // 10
    hkArray<hkpConstraintInstance*> constraints;  // 20
    hkArray<hkpAction*>             actions;      // 30
    hkArray<hkpPhantom*>            phantoms;     // 40
    hkStringPtr                     name;         // 50
    std::uint64_t                   userData;     // 58
    bool                            active;       // 60
};
static_assert(offsetof(hkpPhysicsSystem, rigidBodies) == 0x10, "hkpPhysicsSystem::rigidBodies offset");
static_assert(sizeof(hkpPhysicsSystem) == 0x68, "hkpPhysicsSystem size");

// A physics system that was stored with the contacts between its bodies.
class hkpPhysicsSystemWithContacts : public hkpPhysicsSystem
{
public:
    ~hkpPhysicsSystemWithContacts() override;  // 00

    // Makes this system hold the same parts and contacts as another.
    void copy(const hkpPhysicsSystemWithContacts& a_other);  // compared: 0xba65d0

    hkArray<hkpSerializedAgentNnEntry*> contacts;  // 68
};
static_assert(offsetof(hkpPhysicsSystemWithContacts, contacts) == 0x68, "hkpPhysicsSystemWithContacts::contacts offset");
