// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x106cb90 Obj106cb90::GetWorld
// CI hash: 0x106cb90 ?GetWorld@Obj106cb90@@QEBAPEAXXZ
// Adapted bodies: none
#include "Obj106cb90.h"

// The physics world of the first body, or null when a step on the way is missing.
void* Obj106cb90::GetWorld() const
{
    if (!holder) {
        return nullptr;
    }
    Body106cb90* body = holder->bodies[0];
    if (!body) {
        return nullptr;
    }
    WorldHolder106cb90* worldHolder = body->worldHolder;
    return worldHolder ? worldHolder->world : nullptr;
}
