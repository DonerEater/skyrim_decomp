// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd17660 GASBaseClassObject::RestorePrototype
// CI hash: 0xd17660 ?RestorePrototype@GASBaseClassObject@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GASBaseClassObject_d17660.h"

// Makes the prototype that was put aside the current one again.
void GASBaseClassObject::RestorePrototype()
{
    if (savedPrototype) {
        ownPrototype = savedPrototype;
        savedPrototype = nullptr;
        __proto__ = ownPrototype;
    }
}
