// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1241580 Function1241580
// Adapted bodies: none
#include "FreeFunction_1241580.h"

#include <new>

// Copies a_src, resolves its z coordinate, appends it into a_self's array if space is allocated, and returns true.
bool Function1241580(ArrayOwner_1241580* a_self, const Entry_1241580* a_src)
{
    Entry_1241580 entry(*a_src);
    ResolveEntry_1241580(entry.obj, entry.id, &a_src->pos, &entry.pos.z);

    std::uint32_t index = a_self->arrayBase.AddUninitialized(
        AllocatorFunctor_1241580(a_self), a_self->capacity, sizeof(Entry_1241580));
    if (index != 0xFFFFFFFFu) {
        new (&a_self->data[index]) Entry_1241580(entry);
    }
    return true;
}
