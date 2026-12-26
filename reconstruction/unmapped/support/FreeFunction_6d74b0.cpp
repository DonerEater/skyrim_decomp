// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6d74b0 Function6d74b0
// CI hash: 0x6d74b0 ?Function6d74b0@@YAIPEAUOwner6d74b0@@PEBUTarget6d74b0@@@Z
// Adapted bodies: none
#include "FreeFunction_6d74b0.h"

// Find matching slot by key and invoke virtual slot handler.
uint32_t Function6d74b0(Owner6d74b0* owner, const Target6d74b0* target)
{
    void* key = target->key;
    Slot6d74b0* found = nullptr;
    bool keepGoing = true;
    for (uint32_t i = 0; i < 4 && keepGoing; ++i)
    {
        Slot6d74b0* slot = owner->slots[i];
        if (slot && key && slot->key == key)
        {
            found = slot;
        }
        keepGoing = (found == nullptr);
    }
    return found ? found->VFunc14() : 0;
}
