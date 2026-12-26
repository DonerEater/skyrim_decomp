// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd4fb10 GFxEnvironment::RaiseEvent
// CI hash: 0xd4fb10 ?RaiseEvent@GFxEnvironment@@QEAAXXZ
// Adapted bodies: none
#include "GFxEnvironment_d4fb10.h"

// Makes an event object and gives it the environment object that this class holds.
void GFxEnvironment::RaiseEvent()
{
    EventValue value;
    value.object = environment;
    value.type = 8;
    OwnedObject object(owner->factory.Create(0x1C));
    if (object.object) {
        object.object->SetArgument(environment, value);
    }
}
