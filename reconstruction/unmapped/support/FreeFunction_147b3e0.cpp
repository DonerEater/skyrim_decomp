// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147b3e0 Function147b3e0
// CI hash: 0x147b3e0 ?Function147b3e0@@YA_NPEBUOwner147b3e0@@@Z
// Adapted bodies: none
#include "FreeFunction_147b3e0.h"

// Reports whether there is no entry or either of its two flags is set.
bool Function147b3e0(const Owner147b3e0* a_self)
{
    const Entry147b3e0* entry = a_self->target->entry;
    return entry == nullptr || entry->unk1D2 || entry->unk1D0;
}
