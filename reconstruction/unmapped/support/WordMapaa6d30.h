// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header; the public New Vegas sibling decompilation; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WordMapaa6d30, WordMapaa6d30::Resize, WordMapaa6d30::Insert, Pair, kEmptyKey, kMinCapacity, kExternalStorage, Value: GUESS(low) STANDIN
// m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24); there members of hkMapBase
// key: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// value: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_allocator, a_capacity, a_key, a_value, capacity, oldCapacity, externalStorage, oldElem, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkMemoryAllocator_aaa830.h"

// An open-addressed hash map from one word to a value; its functions are given the allocator to use.
template <class Value>
class WordMapaa6d30
{
public:
    struct Pair
    {
        std::uint64_t key;    // 00
        Value         value;  // 08
    };

    static constexpr std::uint64_t kEmptyKey = static_cast<std::uint64_t>(-1);
    static constexpr std::int32_t  kMinCapacity = 8;
    // Set in the element count while the slots belong to somebody else and must not be freed.
    static constexpr std::int32_t  kExternalStorage = static_cast<std::int32_t>(0x80000000u);

    void Resize(hkMemoryAllocator& a_allocator, std::int32_t a_capacity);
    bool Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, Value a_value);

    Pair*        m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C, one less than the number of slots
};

// Moves all entries to a new block of slots; the number of slots must be a power of two.
template <class Value>
void WordMapaa6d30<Value>::Resize(hkMemoryAllocator& a_allocator, std::int32_t a_capacity)
{
    const std::int32_t capacity = a_capacity > kMinCapacity ? a_capacity : kMinCapacity;
    const std::int32_t externalStorage = m_numElems & kExternalStorage;
    const std::int32_t oldCapacity = m_hashMod + 1;
    Pair* const oldElem = m_elem;

    m_elem = static_cast<Pair*>(a_allocator.BlockAlloc(capacity * static_cast<std::int32_t>(sizeof(Pair))));
    for (std::int32_t i = 0; i < capacity; ++i)
    {
        m_elem[i].key = kEmptyKey;
    }
    m_numElems = 0;
    m_hashMod = capacity - 1;

    for (std::int32_t i = 0; i < oldCapacity; ++i)
    {
        if (oldElem[i].key != kEmptyKey)
        {
            Insert(a_allocator, oldElem[i].key, oldElem[i].value);
        }
    }
    if (externalStorage == 0)
    {
        a_allocator.BlockFree(oldElem, oldCapacity * static_cast<std::int32_t>(sizeof(Pair)));
    }
}

template <>
bool WordMapaa6d30<std::uint64_t>::Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60
template <>
bool WordMapaa6d30<std::uint32_t>::Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint32_t a_value);  // callee at 0xc78610
