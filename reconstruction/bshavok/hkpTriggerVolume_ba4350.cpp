// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xba4350 hkpTriggerVolume::Functionba4350
// Adapted bodies: none.
#include "hkpTriggerVolume_ba4350.h"

// Every body that is still inside gets a last event; the bodies in both lists are released.
void hkpTriggerVolume::Functionba4350()
{
    WorldView_ba4350* world = triggerBody->world;
    world->RemovePostSimulationListener(this);
    ReleaseExtension_ba4820(world);

    const std::int32_t numBodies = overlappingBodies._size;
    for (std::int32_t i = 0; i < numBodies; ++i) {
        TriggerEvent(overlappingBodies._data[i], kEventUnk6);
        overlappingBodies._data[i]->removeReference();
    }
    const std::int32_t numEvents = eventQueue._size;
    for (std::int32_t i = 0; i < numEvents; ++i) {
        eventQueue._data[i].body->removeReference();
    }
    eventQueue.clear();
    overlappingBodies._size = 0;
}
