// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original types from the pinned image listing; the lookup is adapted in SearchableSetd7ae60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextTablee34580, Keye34580: GUESS(low) STANDIN; the table that the accepted HashTypes_e37b00.h grows, here with the comparison of its keys
// TextTablee34580::FindIndex, TextTablee34580::HashOfKey, TextTablee34580::hash, Keye34580::kind, Keye34580::text, Keye34580::storedHash, Nodee34580, Nodee34580::key, Nodee34580::unk18, a_key, a_node: GUESS(low)
// Adapted bodies: none in this file.
#pragma once

#include <cstdint>
#include <cstring>

#include "HeapString.h"
#include "SearchableSetd7ae60.h"

// A number and a text with a stored hash.
struct Keye34580
{
    std::uint32_t kind;    // 00
    LocalHeapString text;  // 08
    UPInt storedHash;      // 10
};

// A key and what the table keeps under it.
struct Nodee34580
{
    bool operator==(const Keye34580& a_key) const { return key.kind == a_key.kind && std::strcmp(key.text.GetDesc()->data, a_key.text.GetDesc()->data) == 0; }

    Keye34580 key;        // 00
    std::uint64_t unk18;  // 18
};

class TextTablee34580
{
public:
    struct HashOfKey
    {
        UPInt operator()(const Keye34580& a_key) const { return a_key.storedHash; }
        UPInt operator()(const Nodee34580& a_node) const { return a_node.key.storedHash; }
    };
    using EntryType = GHashsetEntry<Nodee34580, HashOfKey>;
    using Set = GHashSetBase<Nodee34580, HashOfKey, AutoHashAllocator<0x144>, EntryType>;

    // Returns the place of a key, or -1.
    SPInt FindIndex(const Keye34580& a_key);

    SearchableSetd7ae60<Set, EntryType, HashOfKey> hash;  // 00
};
static_assert(sizeof(TextTablee34580::EntryType) == 0x28, "entry size");
