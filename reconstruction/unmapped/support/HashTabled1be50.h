// Source exposure: mixed (community headers; this project's unit for 0xd10b50; the pinned image listing).
// Code origin: the lookup is adapted from the cited community body; the strings and their comparison are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HashTabled1be50::Find and the lookup around it, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) include/RE/G/GHashSetBase.h (FindIndexCore, FindIndexAlt), by way of that unit
// StringNoded1be50, Stringd1be50, StringKeyd1be50, HashEntryd1be50, HashBlockd1be50, HashTabled1be50: GUESS(low) STANDIN
// unk00, lower, unk10, hash, Functiond0aa20, a_node, EqualsNoCase, a_other, node, string, next, key, count, mask, entries, Functiond1be50, a_key, Find, a_hash, index, entry, block: GUESS(low)
#pragma once

#include <cstdint>

struct StringNoded1be50
{
    std::uint64_t unk00;  // 00
    const char*   lower;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t hash;   // 14
};

void Functiond0aa20(StringNoded1be50* a_node);

struct Stringd1be50
{
    // guess: equal without regard to capitals; the text in small letters is made when it is first needed.
    bool EqualsNoCase(const Stringd1be50& a_other) const
    {
        if (!a_other.node->lower) {
            Functiond0aa20(a_other.node);
        }
        return node->lower == a_other.node->lower;
    }

    StringNoded1be50* node;  // 00
};

struct StringKeyd1be50
{
    const Stringd1be50* string;  // 00
};

// guess: a place of the table; places with the same remainder are chained by their numbers.
struct HashEntryd1be50
{
    std::int64_t next;        // 00; -1 at the end of a chain, -2 in a free place
    Stringd1be50  key;       // 08
    std::uint64_t unk10[3];  // 10
};

struct HashBlockd1be50
{
    std::uint64_t   count;       // 00
    std::uint64_t   mask;        // 08
    HashEntryd1be50 entries[1];  // 10
};

class HashTabled1be50
{
public:
    std::int64_t Functiond1be50(const StringKeyd1be50& a_key) const;
    std::int64_t Find(const StringKeyd1be50& a_key, std::uint64_t a_hash) const
    {
        std::int64_t index = static_cast<std::int64_t>(a_hash);
        const HashEntryd1be50* entry = &block->entries[index];
        if (entry->next == -2 || (entry->key.node->hash & block->mask) != a_hash) {
            return -1;
        }
        for (;;) {
            if ((entry->key.node->hash & block->mask) == a_hash && a_key.string->EqualsNoCase(entry->key)) {
                return index;
            }
            index = entry->next;
            if (index == -1) {
                return -1;
            }
            entry = &block->entries[index];
        }
    }

    HashBlockd1be50* block;  // 00
};
