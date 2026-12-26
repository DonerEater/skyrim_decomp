// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x104ea60 Function104ea60
// Adapted bodies: none
#include "FreeFunction_104ea60.h"

// Sets memory context 0x33, acquires the world write lock for a_self, processes up to 3000 queued items, and resets pendingCount.
void Function104ea60(BatchRunner_104ea60* a_self)
{
    MemCtxScope_104ea60 ctx(0x33u);
    WorldWriteGuard_104ea60 guard(a_self);

    if (a_self->pendingCount != 0) {
        if (a_self->pendingCount >= 3000u) {
            a_self->pendingCount = 3000u;
        }
        a_self->ProcessItems(a_self->itemBuffer, a_self->pendingCount);
        a_self->pendingCount = 0;
    }
}
