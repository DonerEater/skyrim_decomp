// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x55b4c0 Function55b4c0
// Adapted bodies: none
#include "FreeFunction_55b4c0.h"

// Sorts the index array relative to a_pos and reorders the item array into the sorted order.
void Function55b4c0(Owner_55b4c0* a_self, const Vec3_55b4c0* a_pos)
{
    a_self->indices48.Sort(Vec3_55b4c0(*a_pos));
    a_self->Reorder();
}
