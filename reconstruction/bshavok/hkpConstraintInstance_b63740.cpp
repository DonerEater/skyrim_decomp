// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb63740 hkpConstraintInstance::~hkpConstraintInstance
// CI hash: 0xb63740 ??1hkpConstraintInstance@@UEAA@XZ
// Adapted bodies: none.
#include "hkpConstraintInstance_b63740.h"

// Tells the listeners, then gives back the bodies, the modifier blocks and the constraint data.
hkpConstraintInstance::~hkpConstraintInstance()
{
    fireDeletedCallbacks();
    if (entities[0]) {
        entities[0]->removeReference();
    }
    if (entities[1]) {
        entities[1]->removeReference();
    }
    hkpModifierConstraintAtom* modifier = constraintModifiers;
    if (modifier) {
        while (modifier->isModifierType()) {
            hkpModifierConstraintAtom* freed = modifier;
            modifier = modifier->child;
            hkMemoryRouter::FreeBlock(freed, freed->modifierAtomSize);
        }
    }
    if (data) {
        data->removeReference();
    }
}
