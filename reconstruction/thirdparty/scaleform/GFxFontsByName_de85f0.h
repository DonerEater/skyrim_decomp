// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxNameTable, Key, id, name, hash, Entry, kEmpty, IsEmpty, next, key, value, Table, GetEntry, count, mask, Iterator, IsAtEnd, Get: GUESS(low)
// Next, owner, index, Begin, table, Clear, fonts, lock: GUESS(low)
// GFxFontsByName: STANDIN GUESS(low)
// Adapted bodies: GFxNameTable::Begin, Iterator::Next and Iterator::IsAtEnd follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:398-409, 42-50 and 66-69 (begin, operator++ and IsEnd, MIT)
#pragma once

#include "GString_cff530.h"

// Finds values by a number and a text. The entries of one hash value form a chain.
class GFxNameTable
{
public:
    // What an entry is found by.
    struct Key
    {
        std::int32_t  id;    // 00
        GString       name;  // 08
        std::uint64_t hash;  // 10
    };

    // One place of the table.
    struct Entry
    {
        // The value of next for a place that is not used.
        static constexpr std::int64_t kEmpty = -2;

        bool IsEmpty() const { return next == kEmpty; }

        std::int64_t next;   // 00
        Key          key;    // 08
        void*        value;  // 20
    };
    static_assert(sizeof(Entry) == 0x28, "GFxNameTable::Entry size");

    // The table; the entries follow it directly.
    struct Table
    {
        Entry& GetEntry(std::uint64_t a_index) { return reinterpret_cast<Entry*>(this + 1)[a_index]; }

        std::uint64_t count;  // 00
        std::uint64_t mask;   // 08, the number of places less one
    };

    // Walks over the used entries.
    class Iterator
    {
    public:
        Iterator(GFxNameTable* a_owner, std::int64_t a_index) : owner(a_owner), index(a_index) {}

        bool   IsAtEnd() const { return !owner || !owner->table || index > static_cast<std::int64_t>(owner->table->mask); }
        Entry& Get() const { return owner->table->GetEntry(index); }
        void   Next()
        {
            if (index <= static_cast<std::int64_t>(owner->table->mask)) {
                ++index;
                while (static_cast<std::uint64_t>(index) <= owner->table->mask && owner->table->GetEntry(index).IsEmpty()) {
                    ++index;
                }
            }
        }

        GFxNameTable* owner;  // 00
        std::int64_t  index;  // 08
    };

    // Without a table there is nothing to walk over.
    Iterator Begin()
    {
        if (!table) {
            return Iterator(nullptr, 0);
        }
        std::uint64_t index = 0;
        while (index <= table->mask && table->GetEntry(index).IsEmpty()) {
            ++index;
        }
        return Iterator(this, index);
    }

    Table* table;  // 00
};

// Fonts by their style and name; the cache does not own them.
class GFxFontsByName
{
public:
    void Clear();  // compared: 0xde85f0

    void*        unk00[12];  // 00
    GFxNameTable fonts;      // 60
    void*        unk68;      // 68
    GLock        lock;       // 70
};
static_assert(offsetof(GFxFontsByName, lock) == 0x70, "GFxFontsByName::lock offset");
