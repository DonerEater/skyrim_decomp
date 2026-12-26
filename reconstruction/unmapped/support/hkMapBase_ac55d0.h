// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the body follow the merged hkMapBase_ac5550 (reconstruction/unmapped/support/hkMapBase_ac5550.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// hkMapBase_ac55d0, Pair, isOk, m_elem, m_numElems, m_hashMod, key, value, hash, a_key, a_mod: GUESS(low)
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"

// An open-addressed hash map from one word to another. It hashes the key as it is, where hkMapBase_ac5550 first
// drops the low bits of its key. Probably the same map as hkMapBase_ac4a10 in hkMapBase_ac49e0.h.
class hkMapBase_ac55d0
{
public:
    struct Pair
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };
    static_assert(sizeof(Pair) == 0x10, "Pair size");

    hkBool isOk() const;  // compared: 0xac55d0

    Pair*        m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C

private:
    // The slot where the search for a key starts.
    static std::uint32_t hash(std::uint64_t a_key, std::int32_t a_mod)
    {
        return (static_cast<std::uint32_t>(a_key) * 2654435761U) & a_mod;
    }
};
static_assert(offsetof(hkMapBase_ac55d0, m_hashMod) == 0x0C, "hash mask offset");
