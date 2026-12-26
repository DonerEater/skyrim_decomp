// Source exposure: mixed (community headers through GHashSetBase.h and SearchableSetd7ae60.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the hash set is adapted in GHashSetBase.h and its lookup in SearchableSetd7ae60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functione7da30, NumberSete7da30, Contains, Tablee7da30, unk00, usedNumbers90, count98, unkA0, blocksB0, a_table, a_index, a_number, a_value, a_key: GUESS(low) STANDIN
// Entry_e7d920: GUESS(low); declared in FreeFunction_e7d920.h
// SearchableSetd7ae60: GUESS(low) STANDIN; declared in thirdparty/scaleform/SearchableSetd7ae60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/HashTypes_e7c510.h"
#include "thirdparty/scaleform/SearchableSetd7ae60.h"
#include "unmapped/support/FreeFunction_e7d920.h"

// noinline: the function calls the instantiation compared at 0xe7c510 (HashTypes_e7c510.cpp) out of line
extern template void HashTypes_e7c510::Table::BaseType::Add(void*, const std::uint16_t&);  // callee at 0xe7c510

// The set of all numbers that were stored in the table.
class NumberSete7da30 : public SearchableSetd7ae60<HashTypes_e7c510::Table, GHashsetCachedEntry<std::uint16_t, GFixedSizeHash<std::uint16_t>>, GFixedSizeHash<std::uint16_t>>
{
public:
    // Tells whether the set holds a number.
    bool Contains(std::uint16_t a_key) { return Get(a_key) != nullptr; }
};
static_assert(sizeof(NumberSete7da30) == 0x08, "NumberSete7da30 size");

// A table of number pairs in blocks of 64.
struct Tablee7da30
{
    std::uint64_t   unk00[18];      // 00
    NumberSete7da30 usedNumbers90;  // 90
    std::uint64_t   count98;        // 98
    std::uint64_t   unkA0[2];       // A0
    Entry_e7d920**  blocksB0;       // B0
};
static_assert(offsetof(Tablee7da30, usedNumbers90) == 0x90, "Tablee7da30::usedNumbers90 offset");
static_assert(offsetof(Tablee7da30, blocksB0) == 0xB0, "Tablee7da30::blocksB0 offset");

// Stores a number and a value in one entry and remembers the number; an index outside the table is ignored.
void Functione7da30(Tablee7da30* a_table, std::uint32_t a_index, std::uint32_t a_number, std::uint16_t a_value);  // compared: 0xe7da30
