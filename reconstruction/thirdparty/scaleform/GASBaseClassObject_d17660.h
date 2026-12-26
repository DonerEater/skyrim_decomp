// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// RestorePrototype, ownPrototype, savedPrototype: GUESS(low)
// GASBaseClassObject: STANDIN GUESS(low)
#pragma once

#include "GASValue.h"

// A script object that can use another prototype for a while.
class GASBaseClassObject : public GASObject
{
public:
    void RestorePrototype();  // compared: 0xd17660

    GPtr<GASObject> ownPrototype;    // 68
    GPtr<GASObject> savedPrototype;  // 70
};
static_assert(offsetof(GASBaseClassObject, savedPrototype) == 0x70, "GASBaseClassObject::savedPrototype offset");
