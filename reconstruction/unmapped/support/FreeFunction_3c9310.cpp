// Source exposure: mixed (this project's unit for 0x44b0a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Find follows AttackDataHashMap44b0a0::Find in AttackDataHashMap44b0a0_44b0a0.cpp.
// 0x3c9310 FindShared_3c9310
#include "FreeFunction_3c9310.h"

// Follows the chain of the key's bucket and shares the value of the entry that has the key.
static inline bool Find(const BSTHashMap<const void*, NiPointer<NiRefObject>>& a_map, const void* const& a_key, NiPointer<NiRefObject>& a_out)
{
    const auto&   table = a_map.table;
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    bool found = false;
    if (table.entries) {
        const auto* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    ShareInto(a_out, entry->value);
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}

// Empties a_out, then looks the key up in the shared map.
bool FindShared_3c9310(const void* a_key, NiPointer<NiRefObject>& a_out)
{
    NiRefObject* const previous = a_out._ptr;
    if (previous) {
        a_out._ptr = nullptr;
        previous->DecRefCount();
    }

    // the map takes its keys by reference
    const void* const key = a_key;
    return Find(g_map209c958, key, a_out);
}
