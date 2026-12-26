// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkMapBase_ac5a20: GUESS(low) STANDIN; named like repository unit 0xac5550 (unmapped/support/hkMapBase_ac5550), a map with the same three members; that this function belongs to such a map is a guess
// m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24); the members of its hkMap type
// Pair, key, unk08, RemoveAll, RemoveAtac58a0, Hash, kEmptyKey, kHashMultiplier, a_key, a_mod, a_slot, removed, first, slot: GUESS(low)
// std::int32_t, std::intptr_t, std::uint32_t, std::uint64_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: an open-addressed hash map that may hold the same key more than once.
class hkMapBase_ac5a20
{
public:
    static constexpr std::uint64_t kEmptyKey = 0xFFFFFFFFFFFFFFFF;  // the key of a free slot
    static constexpr std::uint32_t kHashMultiplier = 0x9E3779B1;    // close to 2^32 divided by the golden ratio

    // One slot.
    struct Pair
    {
        std::uint64_t key;    // 00
        std::uint64_t unk08;  // 08; nothing here reads it; guess: the value
    };

    // guess: removes every pair with the given key and returns how many it removed. It walks from the slot the key hashes
    // to up to the first free slot, and starts again from the hashed slot after each removal.
    std::int32_t RemoveAll(std::uint64_t a_key);  // compared: 0xac5a20

    // Not reconstructed here (0xac58a0); guess: removes the pair in the given slot. Repository units 0xac5820 and
    // 0xac5860 also declare this callee, each under a name of its own, with a pointer-sized argument.
    void RemoveAtac58a0(std::intptr_t a_slot);

    // The slot where the search for a key starts.
    static std::uint32_t Hash(std::uint64_t a_key, std::int32_t a_mod)
    {
        return (static_cast<std::uint32_t>(a_key) * kHashMultiplier) & a_mod;
    }

    Pair*        m_elem;      // 00
    std::int32_t m_numElems;  // 08; nothing here reads it, it only keeps the offset
    std::int32_t m_hashMod;   // 0C; wraps an index around
};
static_assert(sizeof(hkMapBase_ac5a20::Pair) == 0x10, "hkMapBase_ac5a20::Pair size");
static_assert(offsetof(hkMapBase_ac5a20, m_hashMod) == 0x0C, "hkMapBase_ac5a20::m_hashMod offset");
