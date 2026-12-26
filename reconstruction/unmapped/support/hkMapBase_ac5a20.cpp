// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac5a20 hkMapBase_ac5a20::RemoveAll
// CI hash: 0xac5a20 ?RemoveAll@hkMapBase_ac5a20@@QEAAH_K@Z
// Adapted bodies: none.
// std::int32_t, std::uint32_t, std::uint64_t: the standard library's own names
#include "hkMapBase_ac5a20.h"

// guess: removes every pair with the given key and returns how many it removed. It walks from the slot the key hashes
// to up to the first free slot, and starts again from the hashed slot after each removal.
std::int32_t hkMapBase_ac5a20::RemoveAll(std::uint64_t a_key)
{
    std::int32_t removed = 0;
    const std::uint32_t first = Hash(a_key, m_hashMod);
    std::uint32_t slot = first;
    while (m_elem[slot].key != kEmptyKey) {
        if (m_elem[slot].key == a_key) {
            RemoveAtac58a0(slot);
            ++removed;
            slot = first;
        } else {
            slot = (slot + 1) & m_hashMod;
        }
    }
    return removed;
}
