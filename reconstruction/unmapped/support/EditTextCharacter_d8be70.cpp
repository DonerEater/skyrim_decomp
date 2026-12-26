// Source exposure: mixed (this project's unit for 0xd8f7e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xd8be70 EditTextCharacter_d8be70::UpdateList
#include "EditTextCharacter_d8be70.h"

// Puts the field into the list or takes it out, when that has to change.
void EditTextCharacter_d8be70::UpdateList(Event_d8be70* a_event)
{
    const bool isInList = IsInList();
    if (WantsList()) {
        if (!isInList) {
            AddToList_d310b0(a_event);
        }
    } else if (isInList) {
        RemoveFromList_d36b00(a_event);
    }
}
