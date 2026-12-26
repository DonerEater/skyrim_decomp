// Source exposure: mixed (community headers through GHashSetBase.h and SearchableSetd7ae60.h; the pinned image listing).
// Code origin: original types from the pinned image listing; the hash set is adapted in GHashSetBase.h and its lookup in SearchableSetd7ae60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyedMape9efb0, KeyedMape9efb0::Find, Nodee9efb0, NodeHashe9efb0, NodeSete9efb0, EntryTypee9efb0, Sete9efb0, key, value, entries, a_key, a_node, a_other, index, node: GUESS(low) STANDIN; the map whose insert is the accepted HashTypes_ea2540.h, here with the comparison of its keys
// HashTypes_ea2540::Key, HashTypes_ea2540::KeyHash, SearchableSetd7ae60: GUESS(low) STANDIN; declared in HashTypes_ea2540.h and SearchableSetd7ae60.h
#pragma once

#include <cstdint>

#include "HashTypes_ea2540.h"
#include "SearchableSetd7ae60.h"

// A key and what the map keeps under it. The value is a pointer as in the caller, unmapped/wrappers/FreeFunction_e9ef80.h;
// HashTypes_ea2540.h, which only copies it, has a 64-bit number there.
struct Nodee9efb0
{
    // Compares the address and all seven numbers of the key.
    bool operator==(const HashTypes_ea2540::Key& a_other) const
    {
        return key.unk00 == a_other.unk00 && key.unk08 == a_other.unk08 && key.unk0A == a_other.unk0A && key.unk0B == a_other.unk0B &&
               key.unk0C == a_other.unk0C && key.unk0D == a_other.unk0D && key.unk0E == a_other.unk0E && key.unk0F == a_other.unk0F;
    }

    HashTypes_ea2540::Key key;    // 00
    void*                 value;  // 10
};
static_assert(sizeof(Nodee9efb0) == 0x18, "Nodee9efb0 size");

// Hashes a key, alone or in its node.
struct NodeHashe9efb0
{
    UPInt operator()(const HashTypes_ea2540::Key& a_key) const { return HashTypes_ea2540::KeyHash()(a_key); }
    UPInt operator()(const Nodee9efb0& a_node) const { return HashTypes_ea2540::KeyHash()(a_node.key); }
};

using EntryTypee9efb0 = GHashsetCachedEntry<Nodee9efb0, NodeHashe9efb0>;
using Sete9efb0 = GHashSetBase<Nodee9efb0, NodeHashe9efb0, AutoHashAllocator<0xC3>, EntryTypee9efb0>;

// The nodes of the map.
using NodeSete9efb0 = SearchableSetd7ae60<Sete9efb0, EntryTypee9efb0, NodeHashe9efb0>;

// A map from a key of seven numbers and an address to a pointer.
class KeyedMape9efb0
{
public:
    // Returns the place of the value that is kept under a key, or null.
    void** Find(const HashTypes_ea2540::Key& a_key);  // compared: 0xe9efb0

    NodeSete9efb0 entries;  // 00
};
static_assert(sizeof(KeyedMape9efb0) == 0x08, "KeyedMape9efb0 size");
