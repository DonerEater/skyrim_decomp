// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x6436a0 Function6436a0
#include "FreeFunction_6436a0.h"

// Locks a_self, lazily resizes its backing array to a_count under memory context 7 if not yet initialized, and unlocks.
void Function6436a0(ArrayStore_6436a0* a_self, std::uint32_t a_count)
{
    a_self->lock18.Lock(0);
    if (!a_self->initialized28) {
        MemContext_6436a0 context(7u);
        a_self->Resize(a_count);
        a_self->initialized28 = true;
    }
    a_self->lock18.Unlock();
}
