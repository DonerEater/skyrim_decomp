// Source exposure: mixed (the pinned image listing; the included merged headers).
// Code origin: written from the pinned image listing; the declarations are in reconstruction/unmapped/support/Map5f7950_5f7370.h
// SPDX-License-Identifier: CC0-1.0
// 0x5f74e0 Map5f7950_5f7370::Function5f74e0
// CI hash: 0x5f74e0 ?Function5f74e0@Map5f7950_5f7370@@QEAAX_KV?$shared_ptr@X@std@@@Z
// Adapted bodies: none
#include "Map5f7950_5f7370_5f74e0.h"

// Under the map's lock, stores a_value in the entry with the handle; does nothing when there is no such entry.
void Map5f7950_5f7370::Function5f74e0(std::uint64_t a_handle, std::shared_ptr<void> a_value)
{
    CriticalSectionLocker locker(&lock);
    if (Entry5f7370* entry = FindEntry(a_handle)) {
        entry->SetValue(a_value);
    }
}
