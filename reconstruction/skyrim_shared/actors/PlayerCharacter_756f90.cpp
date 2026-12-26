// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x756f90 PlayerCharacter_756f90::RemoveEntriesFor
// Adapted bodies: none.
#include "PlayerCharacter_756f90.h"

// Unlinks every list entry whose handle names the given reference and marks it free.
void PlayerCharacter_756f90::RemoveEntriesFor(TrackedRef_756f90* ref)
{
    std::int32_t i = head;
    std::int32_t prev = kEntryCount;
    while (i < kEntryCount) {
        TrackedEntry_756f90& entry = entries[i];
        TrackedRef_756f90* entryRef = TrackedRefPtr_756f90(entry.handle).get();
        if (ref == entryRef) {
            if (i == head) {
                head = entry.next;
            } else {
                entries[prev].next = entry.next;
            }
            i = entry.next;
            entry.time = -1.0f;
            entry.next = kFreeEntry;
        } else {
            prev = i;
            i = entry.next;
        }
    }
}
