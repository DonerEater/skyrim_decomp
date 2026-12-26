// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the 2013 map's symbol names; the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10a1b10 PhysicsSingleton10a1a60::~PhysicsSingleton10a1a60
// Adapted bodies: none
#include "PhysicsSingleton10a1a60_10a1b10.h"

// Lets go of both objects while they are in use, then the members end: the setting leaves its collection.
PhysicsSingleton10a1a60::~PhysicsSingleton10a1a60()
{
    const AutoMemContext context(kMemoryContext);
    // NOTE: a quirk of the original, the members are cleared although the object ends here.
    if (count != 0) {
        delete held;
        held = nullptr;
        if (shared) {
            shared->removeReference();
        }
        shared = nullptr;
    }
    count = 0;
}
