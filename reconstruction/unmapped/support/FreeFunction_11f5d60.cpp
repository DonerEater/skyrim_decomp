// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; EntryRef_11f5d60::operator= follows this project's skyrim/interface/MessageBoxMenu_962f50.h.
// 0x11f5d60 Function11f5d60
// Adapted bodies: EntryRef_11f5d60::operator=, statement order from BSTSmartPointer::operator= in skyrim/interface/MessageBoxMenu_962f50.h (this project; that body is original, written from the listing).
#include "FreeFunction_11f5d60.h"

// Marks the entry stored under the key and returns whether there was one.
bool Function11f5d60(Registry_11f5d60* a_registry, const std::uint64_t* a_key)
{
    EntryRef_11f5d60 entry;
    ReadLockGuard_11f5d60 guard(&a_registry->lock);
    if (EntryMap_11f5d60::Node* const node = a_registry->entries.Find(*a_key)) {
        entry = node->value;
        entry.object->marked = true;
    }
    return entry.object != nullptr;
}
