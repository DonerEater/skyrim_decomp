// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e; the pinned image listing and its reflection data; CrashLogger PDB names; a name also in the 2013 symbol map; CommonLibSSE-NG declarations through the included header; similar bodies in momusdigital/f4_decomp@ac7151ed found by a scan after drafting, not opened while drafting; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: the map template adapted from the sibling decompilation; the key types, findKey and the walk over used places are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMapBase, m_elem, m_numElems, m_hashMod, hkResult, kSuccess, kFailure: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMapBase, resizeTable, insert: SYMBOLS(tesv-2013-map)
// insert, remove, getWithDefault, findOrInsertKey, resizeTable: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:508, :684, :738, :804, :866; findKey resembles :895
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418ebe50.cpp:6 resembles findKey (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1418ec6a0.cpp:32 resembles getWithDefault (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417f3410.cpp:39 resembles remove (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417f3570.cpp:26 resembles resizeTable (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// HandleKey, p0, p1: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkDataObject::Handle there and in the 2013 symbol map
// PairFilterKey: STANDIN OBSERVED; the reflection data of the image names a PairFilterKey map type for this key
// PointerKeyOperations, IntegerKeyOperations, HandleKeyOperations, PairFilterKeyOperations, kKeyHashFactor, hash, markEmpty, isValid, equal, TempAllocation, TempTraceTotals, threadId, traceId, size, count, unk00, unk04, unk08, first, second: GUESS(low)
// Pair, key, value, findKey, nextUsed, isPlace, getValue, removeKey, a_alloc, a_key, a_value, a_default, a_place, a_capacity, a_mod, a_left, a_right: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"

// The merged hkMapBase_c67ce0.h holds the same map with its resizeTable only; the merged views named hkMapBase_<address>
// hold one accessor each. This header has the operations that change a map.

// Whether a call did what was asked.
enum class hkResult : std::int32_t
{
    kSuccess = 0,
    kFailure = 1,
};

// The multiplier of every key hash here.
constexpr std::uint32_t kKeyHashFactor = 0x9E3779B1;

// Keys that are addresses. The low four bits do not take part in the hash; a key of all ones marks an empty place.
struct PointerKeyOperations
{
    static std::uint32_t hash(std::uint64_t a_key, std::int32_t a_mod)
    {
        return (static_cast<std::uint32_t>(a_key >> 4) * kKeyHashFactor) & a_mod;
    }
    static void markEmpty(std::uint64_t& a_key) { a_key = ~0ull; }
    static bool isValid(std::uint64_t a_key) { return a_key != ~0ull; }
    static bool equal(std::uint64_t a_left, std::uint64_t a_right) { return a_left == a_right; }
};

// Keys that are 32-bit numbers; a key of all ones marks an empty place.
struct IntegerKeyOperations
{
    static std::uint32_t hash(std::uint32_t a_key, std::int32_t a_mod) { return (a_key * kKeyHashFactor) & a_mod; }
    static void markEmpty(std::uint32_t& a_key) { a_key = ~0u; }
    static bool isValid(std::uint32_t a_key) { return a_key != ~0u; }
    static bool equal(std::uint32_t a_left, std::uint32_t a_right) { return a_left == a_right; }
};

// Names one object of a data world. Its meaning is up to the world that made it.
struct HandleKey
{
    std::uint64_t p0;  // 00, the PDB types both words as pointers
    std::uint64_t p1;  // 08
};
static_assert(sizeof(HandleKey) == 0x10, "HandleKey size");

// Keys that name an object of a data world. Only the first word takes part in the hash and marks an empty place.
struct HandleKeyOperations
{
    static void markEmpty(HandleKey& a_key) { a_key.p0 = ~0ull; }
    static bool isValid(const HandleKey& a_key) { return a_key.p0 != ~0ull; }
    static std::uint32_t hash(const HandleKey& a_key, std::int32_t a_mod) { return PointerKeyOperations::hash(a_key.p0, a_mod); }
    static bool equal(const HandleKey& a_left, const HandleKey& a_right)
    {
        return a_left.p0 == a_right.p0 && a_left.p1 == a_right.p1;
    }
};

// Two objects that belong together; both are set in a used place.
struct PairFilterKey
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};
static_assert(sizeof(PairFilterKey) == 0x10, "PairFilterKey size");

// Keys that name a pair of objects. An empty place has no objects.
struct PairFilterKeyOperations
{
    static std::uint32_t hash(PairFilterKey a_key, std::int32_t a_mod)
    {
        return (static_cast<std::uint32_t>(((a_key.first << 28) + a_key.second) >> 4) * kKeyHashFactor) & a_mod;
    }
    static void markEmpty(PairFilterKey& a_key)
    {
        a_key.first = 0;
        a_key.second = 0;
    }
    static bool isValid(PairFilterKey a_key) { return a_key.first != 0 && a_key.second != 0; }
    static bool equal(PairFilterKey a_left, PairFilterKey a_right)
    {
        return a_left.first == a_right.first && a_left.second == a_right.second;
    }
};

// The size of a block that is being watched, and who asked for it.
struct TempAllocation
{
    std::uint64_t threadId;  // 00
    std::int32_t  traceId;   // 08
    std::int32_t  size;      // 0C
};
static_assert(sizeof(TempAllocation) == 0x10, "TempAllocation size");

// What is kept for each call stack that asked for memory.
struct TempTraceTotals
{
    std::int32_t  unk00;  // 00
    std::int32_t  unk04;  // 04
    std::uint64_t unk08;  // 08
    std::int32_t  count;  // 10
};
static_assert(sizeof(TempTraceTotals) == 0x18, "TempTraceTotals size");

// A hash map in one table: a key is looked for from the place its hash names, place by place, up to an empty one.
template <class K, class V, class Operations>
class hkMapBase
{
public:
    struct Pair
    {
        K key;    // 00
        V value;  // after the key, at the next offset its type allows
    };

    // The place that holds a key, or the number of places when the key is missing.
    std::int64_t findKey(K a_key) const
    {
        if (m_hashMod > 0) {
            for (std::uint32_t i = Operations::hash(a_key, m_hashMod); Operations::isValid(m_elem[i].key); i = (i + 1) & m_hashMod) {
                if (Operations::equal(m_elem[i].key, a_key)) {
                    return i;
                }
            }
        }
        return m_hashMod + 1;
    }

    // The value under a key, or the default when the key is missing.
    V getWithDefault(K a_key, V a_default) const
    {
        if (m_hashMod > 0) {
            for (std::uint32_t i = Operations::hash(a_key, m_hashMod); Operations::isValid(m_elem[i].key); i = (i + 1) & m_hashMod) {
                if (Operations::equal(m_elem[i].key, a_key)) {
                    return m_elem[i].value;
                }
            }
        }
        return a_default;
    }

    // The first used place at or after a place, or the number of places when there is none.
    std::int64_t nextUsed(int a_place) const
    {
        for (; a_place <= m_hashMod; ++a_place) {
            if (Operations::isValid(m_elem[a_place].key)) {
                break;
            }
        }
        return a_place;
    }

    // Whether a search or a walk ended at a used place.
    bool isPlace(std::int64_t a_place) const { return static_cast<int>(a_place) <= m_hashMod; }

    // The value at a used place.
    V getValue(int a_place) const { return m_elem[a_place].value; }

    // Removes a key. A missing key is reported as a failure.
    hkResult removeKey(K a_key);  // out of line, not reconstructed here

    // Finds the place of a key; a missing key is added with the given value first.
    std::int64_t findOrInsertKey(hkMemoryAllocator& a_alloc, K a_key, V a_value)
    {
        const int count = m_numElems & 0x7FFFFFFF;
        if (count * 2 > m_hashMod) {
            resizeTable(a_alloc, m_hashMod * 2 + 2);
        }
        std::uint32_t i;
        for (i = Operations::hash(a_key, m_hashMod); !Operations::equal(m_elem[i].key, a_key); i = (i + 1) & m_hashMod) {
            if (!Operations::isValid(m_elem[i].key)) {
                m_elem[i].key = a_key;
                m_elem[i].value = a_value;
                ++m_numElems;
                return i;
            }
        }
        return i;
    }

    // Empties a place and closes the gap: a pair of the same run that lookups could no longer reach moves into it.
    void remove(std::int64_t a_place)
    {
        std::uint32_t i = static_cast<std::uint32_t>(a_place);
        --m_numElems;
        Operations::markEmpty(m_elem[i].key);

        // The first place of the run is after the nearest empty place before it.
        std::uint32_t runStart = (i + m_hashMod) & m_hashMod;
        while (Operations::isValid(m_elem[runStart].key)) {
            runStart = (runStart + m_hashMod) & m_hashMod;
        }
        runStart = (runStart + 1) & m_hashMod;

        std::uint32_t empty = i;
        for (i = (i + 1) & m_hashMod; Operations::isValid(m_elem[i].key); i = (i + 1) & m_hashMod) {
            const std::uint32_t home = Operations::hash(m_elem[i].key, m_hashMod);
            if ((i >= runStart && home > empty) || (i < empty && (home > empty || home <= i)) ||
                (home > empty && home < runStart)) {
                continue;
            }
            m_elem[empty].key = m_elem[i].key;
            m_elem[empty].value = m_elem[i].value;
            Operations::markEmpty(m_elem[i].key);
            empty = i;
        }
    }

    // Adds a value under a key, or replaces the value that is there. The table grows once it is more than half full.
    // Returns 1 for a new key and 0 for one that was there.
    int insert(hkMemoryAllocator& a_alloc, K a_key, V a_value)
    {
        const int count = m_numElems & 0x7FFFFFFF;
        if (count * 2 > m_hashMod) {
            resizeTable(a_alloc, m_hashMod * 2 + 2);
        }
        int isNew = 1;
        std::uint32_t i = Operations::hash(a_key, m_hashMod);
        for (; Operations::isValid(m_elem[i].key); i = (i + 1) & m_hashMod) {
            if (Operations::equal(m_elem[i].key, a_key)) {
                isNew = 0;
                break;
            }
        }
        m_numElems += isNew;
        m_elem[i].key = a_key;
        m_elem[i].value = a_value;
        return isNew;
    }

    // Moves all pairs into a new table with room for a_capacity of them, eight at least.
    void resizeTable(hkMemoryAllocator& a_alloc, int a_capacity)
    {
        const int newCapacity = a_capacity > 8 ? a_capacity : 8;
        const int keepOld = m_numElems & 0x80000000;
        const int oldCapacity = m_hashMod + 1;
        Pair* const oldElem = m_elem;
        m_elem = static_cast<Pair*>(a_alloc.BlockAlloc(static_cast<int>(sizeof(Pair)) * newCapacity));
        for (int i = 0; i < newCapacity; ++i) {
            Operations::markEmpty(m_elem[i].key);
        }
        m_numElems = 0;
        m_hashMod = newCapacity - 1;
        for (int i = 0; i < oldCapacity; ++i) {
            if (Operations::isValid(oldElem[i].key)) {
                insert(a_alloc, oldElem[i].key, oldElem[i].value);
            }
        }
        if (keepOld == 0) {
            a_alloc.BlockFree(oldElem, static_cast<int>(sizeof(Pair)) * oldCapacity);
        }
    }

    Pair*        m_elem;      // 00
    std::int32_t m_numElems;  // 08, the top bit marks a table the map does not own
    std::int32_t m_hashMod;   // 0C, the number of places less one
};
static_assert(sizeof(hkMapBase<std::uint64_t, std::uint64_t, PointerKeyOperations>) == 0x10, "hkMapBase size");
