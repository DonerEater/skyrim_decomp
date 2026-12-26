// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x6dd410 Function6dd410
#include "FreeFunction_6dd410.h"

// Removes the object when the actor already holds it, otherwise applies it.
void Function6dd410(Manager6dd410* a_self, Actor6dd410* a_actor, Object6dd410* a_object, Slot6dd410* a_slot)
{
    Slot6dd410* slot = a_slot;
    if (!slot) {
        slot = DefaultSlot_6dd410(a_self, a_actor, a_object);
    }
    if ((slot == GetRightSlot_6dd410() && a_actor->right == a_object) ||
        (slot == GetLeftSlot_6dd410() && a_actor->left == a_object) ||
        GetOther_6dd410(a_actor) == a_object) {
        if (a_actor && a_object) {
            if (!slot) {
                slot = AltSlot_6dd410(a_self, a_actor, a_object);
            }
            const Request6dd410 request{ slot, false };
            Remove_6dd410(a_self, a_actor, a_object, request);
        }
    } else {
        if (a_actor && a_object) {
            if (!slot) {
                slot = DefaultSlot_6dd410(a_self, a_actor, a_object);
            }
            const Request6dd410 request{ slot, false };
            Apply_6dd410(a_self, a_actor, a_object, request);
        }
    }
}
