// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance only; the 2013 symbol map; run-time type information of the image; community declarations in the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// removeRigidBody, removePhantom, removeConstraint, removeAction, hkpRigidBody, hkpPhantom, hkpConstraintInstance, hkpAction: SYMBOLS(tesv-2013-map); the map lists these four functions in the image's order, between removeAll and removeNullPhantoms
// hkpPhysicsSystem: EXE_RTTI STANDIN; the class whose destructor frees the four arrays
// rigidBodies, constraints, actions, phantoms, a_index: GUESS(low); the arrays are named after the function that removes from each
// RemoveAt: SYMBOLS(tesv-2013-map); declared by hkArray_b7afa0.h
// unk50, unk58, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArray_b7afa0.h"
#include "hkReferencedObject_aa26b0.h"

// The element classes are referenced objects. Their merged headers do not share a base class that declares
// RemoveReference, so these views show that base and nothing else.
class hkpRigidBody_b7afa0 : public hkReferencedObject {};
class hkpConstraintInstance_b7afa0 : public hkReferencedObject {};
class hkpAction_b7afa0 : public hkReferencedObject {};
class hkpPhantom_b7afa0 : public hkReferencedObject {};

// Most merged hkpPhysicsSystem headers keep the range that holds the four arrays as unknown bytes. The one in
// hkpPhysicsSystem_b9c990.h has arrays there, but of untyped pointers, and it can only be built from loaded data.
class hkpPhysicsSystem_b7afa0 : public hkReferencedObject
{
public:
    // Each gives up the reference to the element at the index and moves the last element into its place.
    void removeRigidBody(std::int32_t a_index);   // compared: 0xb7afa0
    void removePhantom(std::int32_t a_index);     // compared: 0xb7b000
    void removeConstraint(std::int32_t a_index);  // compared: 0xb7b060
    void removeAction(std::int32_t a_index);      // compared: 0xb7b0c0

    hkArray<hkpRigidBody_b7afa0*>         rigidBodies;  // 10
    hkArray<hkpConstraintInstance_b7afa0*> constraints;  // 20
    hkArray<hkpAction_b7afa0*>            actions;      // 30
    hkArray<hkpPhantom_b7afa0*>           phantoms;     // 40
    std::uint64_t                         unk50;        // 50
    std::uint64_t                         unk58;        // 58
    std::uint64_t                         unk60;        // 60
};
static_assert(offsetof(hkpPhysicsSystem_b7afa0, phantoms) == 0x40, "phantoms offset");
static_assert(sizeof(hkpPhysicsSystem_b7afa0) == 0x68, "the size the deleting destructor frees");
