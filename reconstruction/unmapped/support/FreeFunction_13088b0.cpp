// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13088b0 Function13088b0
// Adapted bodies: none.
#include "FreeFunction_13088b0.h"

// Returns the subobject at ptr20 + 0x9C0 under the shared lock, or a static fallback if ptr20 is null.
const DefaultSub_13088b0* Function13088b0(Owner_13088b0* a_self)
{
    static DefaultSub_13088b0 s_default(7);
    SharedLockGuard_13088b0 guard(&a_self->lock18);
    if (a_self->ptr20 == nullptr) {
        return &s_default;
    }
    return &a_self->ptr20->sub9C0;
}
