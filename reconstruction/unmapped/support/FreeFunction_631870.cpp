// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x631870 Function_631870
#include "FreeFunction_631870.h"

// Empty both hash tables and the member between them, deleting the owned payloads.
void Function_631870(Object_631870* object)
{
    if (object->entries) {
        Entry_631870* entry = object->entries;
        for (std::uint32_t remaining = object->entryCapacity; remaining; ++entry) {
            --remaining;
            if (entry->next) {
                DestroyValue_631870(entry, &entry->value);
                entry->next = nullptr;
            }
        }
    } else {
        object->entryCapacity = 0;
    }
    object->entryFree = object->entryCapacity;
    object->entryGood = object->entryCapacity;

    ClearContents_631870(object->extra);

    if (object->slots) {
        Slot_631870* slot = object->slots;
        for (std::uint32_t remaining = object->slotCapacity; remaining; ++slot) {
            --remaining;
            if (slot->next) {
                delete slot->value;
                slot->next = nullptr;
            }
        }
    } else {
        object->slotCapacity = 0;
    }
    object->slotFree = object->slotCapacity;
    object->slotGood = object->slotCapacity;
}
