// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the key and the table layout follow unmapped/support/PairMapc670b0.h.
// SPDX-License-Identifier: CC0-1.0
// PairMap_c66e90, Key, Value, Entry, first, second, unk00, unk08, key, value, entries, numEntries, hashMod: STANDIN GUESS(low); a Havok hash map from a pair of words to another pair, its real type is not known
// Functionc66e90, Functionc66a30, a_key, a_value: GUESS(low)
// hkResult: CRASHLOGGER_PDB(59818@2026.10.24); from generated/crashlogger_pdb/types/hkResult.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../generated/crashlogger_pdb/types/hkResult.h"

// An open-addressed hash table with a power-of-two number of slots.
class PairMap_c66e90
{
public:
    struct Key
    {
        std::uint64_t first;   // 00
        std::uint64_t second;  // 08
    };

    struct Value
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    struct Entry
    {
        Key   key;    // 00
        Value value;  // 10
    };

    // Copies out the value stored for a key and reports success; without such a key it reports failure.
    hkResult Functionc66e90(Key a_key, Value& a_value) const;  // compared: 0xc66e90

    // Callee at 0xc66a30: returns the slot of the key, or a number past the last slot when the key is missing. The merged
    // unmapped/support/Objc67a80.h declares it as a free function over a copy of four floats; it reads two words.
    std::int64_t Functionc66a30(Key a_key) const;

    Entry*       entries;     // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C, one less than the number of slots
};
static_assert(offsetof(PairMap_c66e90::Entry, value) == 0x10, "Entry::value offset");
static_assert(sizeof(PairMap_c66e90::Entry) == 0x20, "Entry size");
static_assert(offsetof(PairMap_c66e90, hashMod) == 0x0C, "hashMod offset");
