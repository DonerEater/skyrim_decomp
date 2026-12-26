// Source exposure: mixed (the pinned image listing; names from the image's run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x491230 Function491230
// Adapted bodies: none
#include "FreeFunction_491230.h"

// Calls the owner with the number of the hand that the equip slot stands for.
void Function491230(Owner491230* a_owner, const BGSEquipSlot* a_slot)
{
    a_owner->Slot5C(a_slot->Function1536e0());
}
