// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; FNV sibling and F3 sibling bodies named by that header's origin check only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x756e50 PlayerCharacter_756e50::RemoveTracked
// Adapted bodies: none.
#include "PlayerCharacter_756e50.h"

// Unlinks the tracked slot a_index, when it names a_ref (or a_ref is null), and marks the slot free.
void PlayerCharacter_756e50::RemoveTracked(std::int32_t a_index, Reference_756e50* a_ref)
{
    std::int32_t current = firstTracked;
    std::int32_t previous = kEntryCount;
    while (current < kEntryCount) {
        TrackedEntry_756e50& entry = entries[current];
        if (current == a_index && (!a_ref || a_ref == RefPointer_756e50(entry.handle).get())) {
            if (current == firstTracked) {
                firstTracked = entry.next;
            } else {
                entries[previous].next = entry.next;
            }
            current = entry.next;
            entry.timer = -1.0f;
            entry.next = kFreeLink;
        } else {
            previous = current;
            current = entry.next;
        }
    }
}
