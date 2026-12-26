// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1421990 Function1421990
// Adapted bodies: none.
#include "FreeFunction_1421990.h"

// Allocates and constructs a child object, then hands it to the secondary slot.
void Function1421990(Obj1421990* a_self, const Arg1421990* a_arg)
{
    void* mem = g_alloc1421990(0x3C0);
    a_self->secondary.Slot00(bnet::UniquePtr<Child1421990>(
        ConstructChild1421990(mem, a_self->unk1A0, a_self->unk1B0, *a_arg),
        &DeleteChild1421990));
}
