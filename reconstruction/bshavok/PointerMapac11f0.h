// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included header; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointerMapac11f0, PointerMapac11f0::Pair, key, value, elem, numElems, hashMod: GUESS(low) STANDIN; the names of the fields follow hkMapBase_c67ce0.h
// GetKeys, FindUsed, a_index, GetIterator, GetNext, IsValid, GetKey, kEmpty, a_keys, a_iterator: GUESS(low)
// hkArray, PushBack, g_containerHeapAllocator: from hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// A table of pairs with 64-bit keys.
class PointerMapac11f0
{
public:
    // The key of an unused place.
    static constexpr std::uint64_t kEmpty = ~0ull;

    struct Pair
    {
        std::uint64_t key;    // 00
        std::uint64_t value;  // 08
    };

    void GetKeys(hkArray<std::uint64_t>& a_keys) const;

    // The first used place at or after the given one, or the end.
    std::int64_t FindUsed(std::int32_t a_index) const
    {
        while (a_index <= hashMod && elem[a_index].key == kEmpty) {
            ++a_index;
        }
        return a_index;
    }

    std::int64_t  GetIterator() const { return FindUsed(0); }
    std::int64_t  GetNext(std::int64_t a_iterator) const { return FindUsed(static_cast<std::int32_t>(a_iterator) + 1); }
    bool          IsValid(std::int64_t a_iterator) const { return static_cast<std::int32_t>(a_iterator) <= hashMod; }
    std::uint64_t GetKey(std::int64_t a_iterator) const { return elem[static_cast<std::int32_t>(a_iterator)].key; }

    Pair*        elem;      // 00
    std::int32_t numElems;  // 08
    std::int32_t hashMod;   // 0C, the number of places less one
};
static_assert(sizeof(PointerMapac11f0) == 0x10, "PointerMapac11f0 size");
