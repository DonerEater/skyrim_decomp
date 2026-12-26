// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBinaryActionc2e410, bodyA, bodyB, SetBodyA, SetBodyB, a_body: GUESS(low) STANDIN; hkpBinaryAction by the type information of the neighbouring destructor, here with typed members
// hkpAction, hkpWorld, hkpAction::world: declared in bshavok/hkpAngularDashpotAction_b52d80.h
// CountedObjectaa26b0: GUESS(low) STANDIN; view of hkReferencedObject. The included header brings in a hkReferencedObject without the two functions, which clashes with the one in bshavok/hkReferencedObject_aa26b0.h; the view takes their names from there
// hkReferencedObject::AddReference, hkReferencedObject::RemoveReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttachActionTo, DetachActionFrom, a_world, a_action: GUESS(low)
#pragma once

#include "hkpAngularDashpotAction_b52d80.h"

// A body as the action sees it: an object it counts a reference on.
class CountedObjectaa26b0
{
public:
    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770
};

// Adds an action to the list of actions of a body, or takes it out again.
void AttachActionTo(hkpWorld* a_world, hkpAction* a_action, CountedObjectaa26b0* a_body);    // callee at 0xb5c060
void DetachActionFrom(hkpWorld* a_world, hkpAction* a_action, CountedObjectaa26b0* a_body);  // callee at 0xb5c130

// An action between two bodies.
class hkpBinaryActionc2e410 : public hkpAction
{
public:
    void SetBodyA(CountedObjectaa26b0* a_body);
    void SetBodyB(CountedObjectaa26b0* a_body);

    CountedObjectaa26b0* bodyA;  // 30
    CountedObjectaa26b0* bodyB;  // 38
};
static_assert(sizeof(hkpBinaryActionc2e410) == 0x40, "hkpBinaryAction size");
