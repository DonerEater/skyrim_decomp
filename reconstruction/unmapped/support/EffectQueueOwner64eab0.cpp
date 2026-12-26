// Source exposure: mixed (this project's unit for 0x785240; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x64eab0 EffectQueueOwner64eab0::Clear
#include "EffectQueueOwner64eab0.h"

// Lets go of every object in the queue; the queue keeps its storage.
void EffectQueueOwner64eab0::Clear()
{
    if (queue->effects.size != 0) {
        queue->lock.Lock();
        queue->effects.ReleaseEffects();
        queue->lock.Unlock();
    }
}
