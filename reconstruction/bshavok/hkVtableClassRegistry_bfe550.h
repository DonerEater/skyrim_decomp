// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; community headers through the included headers; the pinned image listing).
// Code origin: declarations after the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_b_o2.cpp:309 hkVtableClassRegistry::merge (CC0-1.0)
// Adapted bodies: none; the map members have the names the cited body calls, their bodies are written from the pinned image listing
// hkVtableClassRegistry: EXE_RTTI
// hkVtableClassRegistry::merge, m_map, hkPointerMap, hkPointerMap::Iterator, getIterator, getNext, isValid, getKey, getValue, insert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkPointerMap::m_elem, hkPointerMap::m_numElems, hkPointerMap::m_hashMod: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of hkMapInit there, and of hkMap in the CrashLogger PDB
// firstFilled, Pair, Pair::key, Pair::value, kEmptyKey: GUESS(low)
// memSizeAndFlags, referenceCount: CRASHLOGGER_PDB(59818@2026.10.24); members of hkReferencedObject, which the class derives from
// hkContainerHeapAllocator, hkMemoryAllocator: from bshavok/hkContainerHeapAllocator.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkContainerHeapAllocator.h"

class hkClass;

// A hash map between pointers. An empty slot has the key with all bits set.
template <class K, class V>
class hkPointerMap
{
public:
    using Iterator = std::intptr_t;

    static constexpr std::uint64_t kEmptyKey = ~static_cast<std::uint64_t>(0);

    struct Pair
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };

    // The first filled slot, or one past the last slot.
    Iterator getIterator() const { return firstFilled(0); }
    Iterator getNext(Iterator a_it) const { return firstFilled(static_cast<int>(a_it) + 1); }
    bool     isValid(Iterator a_it) const { return static_cast<int>(a_it) <= m_hashMod; }
    K        getKey(Iterator a_it) const { return reinterpret_cast<K>(m_elem[static_cast<int>(a_it)].key); }
    V        getValue(Iterator a_it) const { return reinterpret_cast<V>(m_elem[static_cast<int>(a_it)].value); }

    void insert(hkMemoryAllocator& a_allocator, K a_key, V a_value);  // callee at 0xaa6a60

private:
    Iterator firstFilled(int a_from) const
    {
        int it = a_from;
        while (it <= m_hashMod && m_elem[it].key == kEmptyKey) {
            ++it;
        }
        return it;
    }

    Pair*        m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C
};
static_assert(sizeof(hkPointerMap<const void*, const hkClass*>) == 0x10, "hkPointerMap size");

class hkVtableClassRegistry
{
public:
    virtual ~hkVtableClassRegistry();  // 00

    // Takes over every entry of another registry; its entries win.
    void merge(const hkVtableClassRegistry& a_mergeFrom);  // compared: 0xbfe550

    std::uint16_t                             memSizeAndFlags;  // 08
    std::int16_t                              referenceCount;   // 0A
    hkPointerMap<const void*, const hkClass*> m_map;            // 10
};
static_assert(offsetof(hkVtableClassRegistry, m_map) == 0x10, "hkVtableClassRegistry::m_map offset");
