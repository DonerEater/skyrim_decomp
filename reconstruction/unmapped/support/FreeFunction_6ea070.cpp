// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6ea070 Function6ea070
// Adapted bodies: none
#include "FreeFunction_6ea070.h"

// Deletes every element in the owner's intrusive simple list and unlinks its nodes.
void Function6ea070(Owner_6ea070* a_owner)
{
    while (!a_owner->list60.IsEmpty()) {
        Elem_6ea070* elem = a_owner->list60.item;
        if (elem != nullptr) {
            delete elem;
        }
        a_owner->list60.Remove(elem);
    }
}
