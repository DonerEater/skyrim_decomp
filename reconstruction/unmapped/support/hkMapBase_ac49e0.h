// Source exposure: mixed (the pinned image listing; through hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the first map layout and the allocator come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// hkMapBase_ac49e0, hkMapBase_ac4a10: GUESS(low) STANDIN; two instantiations of one hash map template, told apart by how their insert functions hash a key; which release belongs to which map is a guess from the order of the functions
// Pair, FreeStorage, Reserve, Resize, m_elem, m_numElems, m_hashMod, key, value, kDontFree, a_numElems, a_numSlots, minSlots, numSlots: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMapBase_ac5550.h"

// Set in the element count of a map that does not own its storage.
constexpr std::uint32_t kDontFree = 0x80000000;

// The map with pointer-like keys: its insert function (0xac5420) hashes a key without its low four bits. Its layout is that of the map whose check function is merged as hkMapBase_ac5550.
class hkMapBase_ac49e0 : public hkMapBase_ac5550
{
public:
    void FreeStorage();  // compared: 0xac49e0
    void Reserve(std::int32_t a_numElems);  // compared: 0xac5ab0

private:
    void Resize(std::int32_t a_numSlots);  // callee at 0xac5af0
};

// The map with plain integer keys: its insert function (0xac54c0) hashes all low bits of a key. Probably the map whose check
// function is in hkMapBase_ac55d0.h; that is not certain, so each has its own class.
class hkMapBase_ac4a10
{
public:
    struct Pair
    {
        std::uint64_t key;  // 00
        std::uint64_t value;  // 08
    };

    void FreeStorage();  // compared: 0xac4a10
    void Reserve(std::int32_t a_numElems);  // compared: 0xac5ad0

    Pair* m_elem;  // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;  // 0C

private:
    void Resize(std::int32_t a_numSlots);  // callee at 0xac5be0
};
static_assert(offsetof(hkMapBase_ac4a10, m_numElems) == 0x08, "element count offset");
static_assert(offsetof(hkMapBase_ac4a10, m_hashMod) == 0x0C, "hash mask offset");
