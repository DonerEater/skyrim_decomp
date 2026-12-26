// Source exposure: mixed (CrashLogger PDB names; FO4 PDB layout; one member name from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: original, from the pinned image listing and the PDB layout; the declaration of insert follows momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// hkCachedHashMap, hkStringMapOperations, getKey, m_elem: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ef0000_9_f4.cpp:29 (declares hkCachedHashMap::insert; no body taken)
// hkCachedHashMap::insert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_5f6f659e, m_numElems, m_hashMod, m_ops: SYMBOLS(fo4-pdb)
// Functionab59d0, hkCachedHashMapElem_ab59d0, key, unknown00, unknown10, a_map, a_index, a_operations, a_key, a_value: GUESS(low)
#pragma once

#include <cstdint>

struct hkCachedHashMapElem_ab59d0
{
    std::uint8_t  unknown00[8];  // 00
    std::uint64_t key;           // 08
    std::uint8_t  unknown10[8];  // 10
};
static_assert(sizeof(hkCachedHashMapElem_ab59d0) == 0x18, "element layout");

// guess: an empty value that picks how the map compares its keys.
struct hkStringMapOperations
{
};

struct hkCachedHashMap
{
    explicit hkCachedHashMap(hkStringMapOperations a_operations);  // callee at 0xab5560, declared only
    void insert(const char* a_key, void* a_value);                 // callee at 0xab5b10, declared only

    hkCachedHashMapElem_ab59d0* m_elem;  // 00
    std::uint32_t m_numElems;            // 08
    std::uint32_t m_hashMod;             // 0C
    std::uint8_t  m_ops[1];              // 10
};
static_assert(sizeof(hkCachedHashMap) == 0x18, "hkCachedHashMap layout");

std::uint64_t Functionab59d0(hkCachedHashMap* a_map, int a_index);
