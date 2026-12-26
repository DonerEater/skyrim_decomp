// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header; the public New Vegas sibling decompilation; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatteredMapac5af0, ScatteredMapac5af0::Resize, ScatteredMapac5af0::Insert, Pair, kEmptyKey, kExternalStorage, AddressHash, NumberHash, Hash: GUESS(low) STANDIN
// m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24); there members of hkMapBase
// AddressHash and NumberHash stand for the difference between the two insert functions, of which 0xac5420 drops the lowest four bits of the key before it hashes and 0xac54c0 does not
// key: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// value: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_capacity, a_key, a_value, oldCapacity, externalStorage, oldElem, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkContainerHeapAllocator.h"

// Chooses the first slot from the key without its lowest four bits, since those four are the same for all block addresses.
struct AddressHash;
// Chooses the first slot from the key as it is.
struct NumberHash;

// An open-addressed hash map from one word to another that takes its slots from the container heap. guess: a key may be
// stored more than once, since the insertion does not look for an equal one.
template <class Hash>
class ScatteredMapac5af0
{
public:
    struct Pair
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };
    static_assert(sizeof(Pair) == 0x10, "slot size");

    static constexpr std::uint64_t kEmptyKey = static_cast<std::uint64_t>(-1);
    // Set in the element count while the slots belong to somebody else and must not be freed.
    static constexpr std::int32_t  kExternalStorage = static_cast<std::int32_t>(0x80000000u);

    void Resize(std::int32_t a_capacity);
    void Insert(std::uint64_t a_key, std::uint64_t a_value);

    Pair*        m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C, one less than the number of slots
};

// Moves all entries to a new block of slots; the number of slots must be a power of two.
template <class Hash>
void ScatteredMapac5af0<Hash>::Resize(std::int32_t a_capacity)
{
    const std::int32_t externalStorage = m_numElems & kExternalStorage;
    const std::int32_t oldCapacity = m_hashMod + 1;
    Pair* const oldElem = m_elem;

    // external: the container heap's allocator object is at 0x20bce08
    m_elem = static_cast<Pair*>(hkContainerHeapAllocator::getAllocator().BlockAlloc(a_capacity * static_cast<std::int32_t>(sizeof(Pair))));
    for (std::int32_t i = 0; i < a_capacity; ++i)
    {
        m_elem[i].key = kEmptyKey;
    }
    m_numElems = 0;
    m_hashMod = a_capacity - 1;

    for (std::int32_t i = 0; i < oldCapacity; ++i)
    {
        if (oldElem[i].key != kEmptyKey)
        {
            Insert(oldElem[i].key, oldElem[i].value);
        }
    }
    if (externalStorage == 0)
    {
        hkContainerHeapAllocator::getAllocator().BlockFree(oldElem, oldCapacity * static_cast<std::int32_t>(sizeof(Pair)));
    }
}

template <>
void ScatteredMapac5af0<AddressHash>::Insert(std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xac5420
template <>
void ScatteredMapac5af0<NumberHash>::Insert(std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xac54c0
