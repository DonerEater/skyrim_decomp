// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd12430 Functiond12430
// Adapted bodies: none
#include "FreeFunction_d12430.h"

// Iterates over entries in a_self->list38 while retaining each via GPtrd12430, returning true as soon as an entry's iface20.CallSlot12 returns true.
bool Functiond12430(Ownerd12430* a_self, void* a_arg1, void* a_arg2)
{
    if (!a_self->list38) {
        return false;
    }
    const std::uint32_t count = a_self->list38->count08;
    for (std::uint32_t i = 0; i < count; ++i) {
        const GPtrd12430 entry(a_self->list38->data00[i]);
        if (entry.ptr && entry.ptr->iface20.CallSlot12(a_arg1, a_arg2, true)) {
            return true;
        }
    }
    return false;
}
