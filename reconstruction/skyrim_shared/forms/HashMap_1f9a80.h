// Source exposure: mixed (binary-analysis of the pinned image listing, a merged table header with its sources; community headers, the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashMap_1f9a80, HashMap_1f9a80::Function1f9a80, FlagTable_1f9a80, FlagTable_1f9a80::ForEach: GUESS(low) STANDIN
// ChildMap_1f9a80, ChildTable_1f9a80, ChildTable_1f9a80::Function1fc5a0, FlagSearch_1f9a80, FlagOwner_1f9a80, ForEachResult, kStop, kContinue: GUESS(low) STANDIN
// BSTScatterTable3d2b80: from bscore/BSTScatterTable3d2b80.h, labelled there
// unk00, unk30, table, flags, mask, found, result, search, last, it: GUESS(low)
// a_functor, a_mask, a_child, a_search: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable3d2b80.h"

// Tells a table walk whether to go on.
enum class ForEachResult : std::uint32_t
{
    kStop,
    kContinue
};

struct FlagSearch_1f9a80;

// The table inside a value of the outer map.
class ChildTable_1f9a80
{
public:
    void Function1fc5a0(FlagSearch_1f9a80& a_search);  // callee at 0x1fc5a0
};

// The map that each value of the outer map is.
struct ChildMap_1f9a80
{
    std::uint64_t     unk00;  // 00
    ChildTable_1f9a80 table;  // 08
};

// Looks for an object with one of the flags in the maps below.
struct FlagSearch_1f9a80
{
    explicit FlagSearch_1f9a80(std::uint32_t a_mask) : mask(a_mask), found(false) {}

    ForEachResult operator()(ChildMap_1f9a80* a_child)
    {
        a_child->table.Function1fc5a0(*this);
        return found ? ForEachResult::kStop : ForEachResult::kContinue;
    }

    std::uint32_t mask;   // 00
    bool          found;  // 04
};

// The table of the outer map: the inner maps by a 32-bit key.
class FlagTable_1f9a80 : public BSTScatterTable3d2b80<std::uint32_t, ChildMap_1f9a80*>
{
public:
    // Calls the functor for the value of each used entry until it asks to stop.
    template <class Functor>
    void ForEach(Functor& a_functor) const
    {
        Iterator      it = begin();
        Entry* const  last = end();
        ForEachResult result = ForEachResult::kContinue;
        while (it != last && result == ForEachResult::kContinue) {
            result = a_functor(it.pEntry->second);
            ++it;
        }
    }
};
static_assert(sizeof(FlagTable_1f9a80::Entry) == 0x18, "table entry size");
static_assert(sizeof(FlagTable_1f9a80) == 0x28, "table size");

// An object with flags that the map refers to besides its entries.
struct FlagOwner_1f9a80
{
    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t flags;        // 30
};

class HashMap_1f9a80
{
public:
    bool Function1f9a80(std::uint32_t a_mask) const;  // compared: 0x1f9a80

    std::uint64_t     unk00;  // 00
    FlagTable_1f9a80  table;  // 08
    FlagOwner_1f9a80* unk30;  // 30
};
static_assert(offsetof(HashMap_1f9a80, unk30) == 0x30, "unk30 offset");
