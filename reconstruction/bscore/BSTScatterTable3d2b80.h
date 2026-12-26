// Source exposure: mixed (the pinned image listing; community headers; the public Fallout 4 sibling decompilation through the merged bscore/BSTScatterTable436e90.h).
// Code origin: the walk over the entries is that of the merged bscore/BSTScatterTable436e90.h, written for any key and value; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTable3d2b80, Iterator::GetItem, GetSize, a_keyOut, a_valueOut: GUESS(low) STANDIN
// Iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Entry, pEntry, pEnd, uiSize, uiFree, uiLastFree, pSentinel, pEntries, first, second, begin, end, FirstUsedEntry, unk00, unk18, a_entry, a_end, found, table: GUESS(low); the names of the merged bscore/BSTScatterTable436e90.h
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14016dd00.cpp:142
// Adapted bodies: Iterator::operator++ (treated as adapted from the source above, as the merged header does), begin, end and FirstUsedEntry, all after the merged bscore/BSTScatterTable436e90.h
#pragma once

#include <cstddef>
#include <cstdint>

// A hash table of plain keys and values that is only walked here. A free entry has no next one.
// The merged BSTScatterTable436e90 has a name as its key and entries with a destructor.
template <class Key, class Value>
class BSTScatterTable3d2b80
{
public:
    struct Entry
    {
        Key    first;   // 00
        Value  second;  // after the key
        Entry* next;
    };

    struct Iterator
    {
        Iterator(Entry* a_entry, Entry* a_end) : pEntry(a_entry), pEnd(a_end) {}

        // Goes to the next used entry.
        Iterator& operator++()
        {
            do {
                ++pEntry;
            } while (pEntry < pEnd && !pEntry->next);
            return *this;
        }

        bool operator!=(const Entry* a_entry) const { return pEntry != a_entry; }

        // Copies the key and the value of the entry; does nothing for the iterator of a table without entries.
        void GetItem(Key& a_keyOut, Value& a_valueOut) const
        {
            if (pEntry) {
                a_valueOut = pEntry->second;
                a_keyOut = pEntry->first;
            }
        }

        Entry* pEntry;  // 00
        Entry* pEnd;    // 08
    };

    Iterator begin() const
    {
        Iterator first(nullptr, nullptr);
        Entry* const table = pEntries;
        if (table) {
            first.pEntry = table;
            first.pEnd = table + uiSize;
            first.pEntry = FirstUsedEntry(first.pEntry, first.pEnd);
        }
        return first;
    }

    Entry* end() const { return pEntries ? pEntries + uiSize : nullptr; }

    // The number of used entries.
    std::uint32_t GetSize() const { return uiSize - uiFree; }

private:
    // Returns the first used entry from a place on, or the end.
    static Entry* FirstUsedEntry(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->next) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    std::uint32_t unk00;       // 00
    std::uint32_t uiSize;      // 04
    std::uint32_t uiFree;      // 08
    std::uint32_t uiLastFree;  // 0C
    Entry*        pSentinel;   // 10
    std::uint64_t unk18;       // 18
    Entry*        pEntries;    // 20
};
static_assert(sizeof(BSTScatterTable3d2b80<std::uint32_t, std::uint32_t>) == 0x28, "table size");
static_assert(sizeof(BSTScatterTable3d2b80<std::uint32_t, std::uint32_t>::Entry) == 0x10, "table entry size");
