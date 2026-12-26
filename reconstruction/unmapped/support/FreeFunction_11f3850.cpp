// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f3850 Function11f3850
// CI hash: 0x11f3850 ?Function11f3850@@YA_NPEAURegistryUser_11f3850@@PEB_K@Z
// Adapted bodies: Function11f3850, from Function11f5d60 (reconstruction/unmapped/support/FreeFunction_11f5d60.cpp)
#include "FreeFunction_11f3850.h"

// The entry is kept alive until the lock is free again.
bool Function11f3850(RegistryUser_11f3850* a_user, const std::uint64_t* a_key)
{
    Registry_11f5d60* const registry = a_user->registry;
    EntryRef_11f5d60 entry;
    ReadLockGuard_11f5d60 guard(&registry->lock);
    if (EntryMap_11f5d60::Node* const node = registry->entries.Find(*a_key)) {
        entry = node->value;
        entry.object->marked = true;
    }
    return entry.object != nullptr;
}
