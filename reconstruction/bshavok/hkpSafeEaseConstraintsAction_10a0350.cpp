// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; run-time type names; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:331
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/phantom/hkpphantom.cpp:617
// 0x10a0350 hkpSafeEaseConstraintsAction::hkpSafeEaseConstraintsAction
// 0x10a0410 hkpSafeEaseConstraintsAction::~hkpSafeEaseConstraintsAction
// 0x10a0540 hkpSafeEaseConstraintsAction::`scalar deleting destructor'
// Adapted bodies: FindListener, after the merged bshavok/hkpConstraintInstance_b63bc0.cpp; operator delete, after DeallocateTagged of bshavok/hkReferencedObjectInlineView.h
#include "hkpSafeEaseConstraintsAction_10a0350.h"

// Position of a listener in the list of a constraint, or -1 when it is not registered.
inline int FindListener(const hkpConstraintInstance::ListenerArray& a_listeners, const hkpConstraintListener* a_listener)
{
    for (int i = 0; i < a_listeners.size; ++i) {
        if (a_listeners.data[i] == a_listener) {
            return i;
        }
    }
    return -1;
}

// Listens to every constraint whose limits it changes.
hkpSafeEaseConstraintsAction::hkpSafeEaseConstraintsAction(const hkArray<hkpEntity*>& a_entities, float a_duration) :
    hkpEaseConstraintsAction(a_entities, a_duration)
{
    for (int i = 0; i < originalConstraints._size; ++i) {
        hkpConstraintInstance* const constraint = originalConstraints._data[i];
        if (FindListener(constraint->listeners, this) == -1) {
            AddConstraintListener(constraint, this);
        }
    }
}

// Stops listening to the constraints.
hkpSafeEaseConstraintsAction::~hkpSafeEaseConstraintsAction()
{
    for (int i = 0; i < originalConstraints._size; ++i) {
        hkpConstraintInstance* const constraint = originalConstraints._data[i];
        if (FindListener(constraint->listeners, this) != -1) {
            constraint->RemoveConstraintListener(this);
        }
    }
}
