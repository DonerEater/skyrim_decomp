// Source exposure: mixed (the pinned image listing; 2013 symbol map names; sibling and community declarations through the included merged headers; CrashLogger PDB names; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MoveRigidBodyba2680, a_from, a_to, a_body, index: GUESS(low)
// hkpPhysicsSystem_ba2680: GUESS(low) STANDIN; the class of hkpPhysicsSystem_b7afa0.h, which keeps the byte at 60 as part of a number and names its bodies with a class of its own
// hkpPhysicsSystem_ba2680::addRigidBody: GUESS(low); compared as ReferenceListb7ae20::Add
// removeRigidBody: SYMBOLS(tesv-2013-map); compared as hkpPhysicsSystem_b7afa0::removeRigidBody
// rigidBodies, constraints, actions, phantoms: GUESS(low); as in hkpPhysicsSystem_b7afa0.h
// active: GUESS(low)
// unk50, unk58: GUESS(low); named by offset
// hkpRigidBody_ba2680: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpRigidBody there
// hkpRigidBody_ba2680::isActive: CRASHLOGGER_PDB(59818@2026.10.24); compared as isActive_140A6C980 of hkpRigidBody_b4b240.h, which spells out where the result goes
// IndexOfba2680, a_bodies, i, kNotFound: GUESS(low)
// hkpRigidBody, hkpConstraintInstance_b7afa0, hkpAction_b7afa0, hkpPhantom_b7afa0, hkArray, hkBool, hkReferencedObject: from the included headers, labelled there

#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"
#include "hkReferencedObject_aa26b0.h"
#include "hkpPhysicsSystem_b7afa0.h"
#include "hkpRigidBody_b4b240.h"

// The rigid body with an activity test that returns its answer.
class hkpRigidBody_ba2680 : public hkpRigidBody
{
public:
    hkBool isActive() const;  // callee at 0xb4b240
};

// A group of rigid bodies that belong together.
class hkpPhysicsSystem_ba2680 : public hkReferencedObject
{
public:
    void addRigidBody(hkpRigidBody_ba2680* a_body);     // callee at 0xb7ae20
    void removeRigidBody(std::int32_t a_index);  // callee at 0xb7afa0

    hkArray<hkpRigidBody_ba2680*>                 rigidBodies;  // 10
    hkArray<hkpConstraintInstance_b7afa0*> constraints;  // 20
    hkArray<hkpAction_b7afa0*>             actions;      // 30
    hkArray<hkpPhantom_b7afa0*>            phantoms;     // 40
    std::uint64_t                          unk50;        // 50
    std::uint64_t                          unk58;        // 58
    hkBool                                 active;       // 60
};
static_assert(offsetof(hkpPhysicsSystem_ba2680, active) == 0x60, "active offset");

// Moves a body from one system to another, unless the first has not got it or the second already has.
void MoveRigidBodyba2680(hkpPhysicsSystem_ba2680* a_from, hkpPhysicsSystem_ba2680* a_to, hkpRigidBody_ba2680* a_body);  // compared: 0xba2680
