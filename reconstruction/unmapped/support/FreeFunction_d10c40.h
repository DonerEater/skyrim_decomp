// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xd10c40.
// StringNode_d10c40, KeyInner_d10c40, Key_d10c40, Entry_d10c40, Table_d10c40, HashSet_d10c40, Functiond10c40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_d10c40 {
    void Resolve();

    std::uint8_t bytes00[0x08];
    void* str08;
    std::uint8_t bytes10[0x04];
    std::uint32_t hash14;
};
static_assert(offsetof(StringNode_d10c40, str08) == 0x08, "StringNode_d10c40::str08 offset");
static_assert(offsetof(StringNode_d10c40, hash14) == 0x14, "StringNode_d10c40::hash14 offset");

struct KeyInner_d10c40 {
    StringNode_d10c40* node00;
};

struct Key_d10c40 {
    KeyInner_d10c40* inner00;
};

struct Entry_d10c40 {
    std::int64_t next00;
    StringNode_d10c40* val08;
    std::uint8_t bytes10[0x20];
};
static_assert(sizeof(Entry_d10c40) == 0x30, "Entry_d10c40 size");

struct Table_d10c40 {
    std::uint8_t bytes00[0x08];
    std::uint64_t sizeMask08;
    Entry_d10c40 entries10[1];
};
static_assert(offsetof(Table_d10c40, sizeMask08) == 0x08, "Table_d10c40::sizeMask08 offset");
static_assert(offsetof(Table_d10c40, entries10) == 0x10, "Table_d10c40::entries10 offset");

struct HashSet_d10c40 {
    Table_d10c40* table00;
};

/// Looks up a_key in the open-addressed chained hash table a_self and returns the matching slot index or -1.
std::int64_t Functiond10c40(const HashSet_d10c40* a_self, const Key_d10c40* a_key);  // compared: 0xd10c40
