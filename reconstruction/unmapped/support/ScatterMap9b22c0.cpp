// Source exposure: mixed (this project's unit for 0x2a3290; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9b22c0 ScatterMap9b22c0::Erase
// CI hash: 0x9b22c0 ?Erase@ScatterMap9b22c0@@QEAA?AUIterator9b22c0@@AEBU2@@Z
#include "ScatterMap9b22c0.h"

// guess: takes the entry of an iterator out of the map and gives the next one. The last entry of a chain is cut off; any other one takes
// over the one behind it. If that one comes later in the table, the iterator stays, since the entry that is here now is still to come.
Iterator9b22c0 ScatterMap9b22c0::Erase(const Iterator9b22c0& a_place)
{
    Entry9b22c0* entry = a_place.entry;
    if (entry) {
        Entry9b22c0* const next = entry->next;
        if (next) {
            Entry9b22c0* removed;
            if (next == sentinel) {
                Entry9b22c0* previous = &entries[HashOf(entry->key) & (capacity - 1)];
                if (previous != entry) {
                    while (previous->next != entry) {
                        previous = previous->next;
                    }
                    previous->next = sentinel;
                }
                removed = entry;
                ++entry;
            } else {
                entry->key = next->key;
                entry->value = next->value;
                entry->next = next->next;
                removed = next;
                if (removed < entry) {
                    ++entry;
                }
            }
            removed->next = nullptr;
            removed->~Entry9b22c0();
            ++free;
        }
        bool found = false;
        while (!found && entry < a_place.end) {
            if (entry->next) {
                found = true;
            } else {
                ++entry;
            }
        }
    }
    Iterator9b22c0 result;
    result.entry = entry;
    result.end = a_place.end;
    return result;
}
