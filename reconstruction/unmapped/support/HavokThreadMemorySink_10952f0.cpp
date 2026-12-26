// Source exposure: mixed (this project's unit for 0x935710; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10952f0 InitializePhysicsMemory10952f0
#include "HavokThreadMemorySink_10952f0.h"

// Sets up the memory of the physics and the sink that does the same for every thread.
void InitializePhysicsMemory10952f0()
{
    AutoMemContext context(kPhysicsContext10952f0);
    SetUpPhysicsMemory104b780();
    HavokThreadMemorySink_10952f0::Create();
}
