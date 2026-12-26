// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; Fallout 4 PDB names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkCachedHashMap: CRASHLOGGER_PDB(59818@2026.10.24); there a template
// m_elem: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged FreeFunction_ab59d0.h
// m_numElems, m_hashMod: SYMBOLS(fo4-pdb); as in the merged FreeFunction_ab59d0.h
// remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Entry, hash, key, value, kNoHash, a_index: GUESS(low)
#pragma once

#include <cstdint>

// A hash map with open addressing that keeps the hash of each key. Its capacity is a power of two.
// A partial view of the map in the merged FreeFunction_ab59d0.h: the operations object behind the counts (10) is left
// out. The counts are signed here, because this function extends the mask with its sign.
// The merged KeyedMap_ab5d60.h calls this function RemoveAt.
struct hkCachedHashMap
{
public:
    void remove(std::uint64_t a_index);  // compared: 0xabf820

private:
    struct Entry
    {
        std::uint64_t hash;   // 00
        std::uint64_t key;    // 08
        std::uint64_t value;  // 10
    };

    // The hash of an entry that holds nothing.
    static constexpr std::uint64_t kNoHash = ~std::uint64_t(0);

    Entry*       m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C; the capacity less one
};
