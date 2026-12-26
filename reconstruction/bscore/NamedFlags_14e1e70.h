// Source exposure: mixed (sibling sources; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the merged bscore/BSTHashMap_3dad50.h and the sources it names, corrected to the pinned image listing: the table here keeps its entries on a scrap heap
// Adapted bodies: CopyTo from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604, KillTable from src/f4staging/f4blk_141340000_2_f4.cpp:95 and the iterator from src/f4staging/f4blk_140750000_9_f4.cpp:763 there (CC0-1.0), all through BSTHashMap::CopyTo, BSTScatterTable::KillTable and BSTScatterTable::iterator of the merged bscore/BSTHashMap_3dad50.h; begin, end and FirstUsedEntry from the merged bscore/BSTScatterTable436e90.h and DestructEntry from the merged bscore/BSTHashMap4b6800.h, through the same header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:763
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_a_f4_mbsscraparray-bstarray.cpp:177 resembles iterator::operator++ (found by the origin check; nothing was adapted from it; CC0-1.0)
// NamedFlags_14e1e70, FlagTable_14e1e70, table, unk00, a_target, a_functor, a_entry, a_last, a_end, a_key, a_value, Entry: GUESS(low) STANDIN; what the names and the flags stand for is not known
// CopyTo, iterator, a_rhs, begin, end, KillTable, NoOpFunctor, DestructEntry, FirstUsedEntry: from bscore/BSTHashMap_3dad50.h, labelled there; that header and BSTScatterTable.h cannot be included together
// BSTScatterTable, ScatterTableTraits_14a7760, NoOpPreviousValueFunctor: from the included header, labelled there
#pragma once

#include "unmapped/support/ScatterTableTraits_14a7760.h"

// The table with the functions that walk over it and empty it; their form is that of the merged bscore/BSTHashMap_3dad50.h.
class FlagTable_14e1e70 : public BSTScatterTable<ScatterTableTraits_14a7760>
{
public:
    using Entry = EntryType;

    // Walks over the used entries.
    class iterator
    {
    public:
        iterator(Entry* a_entry, Entry* a_last) : entry(a_entry), last(a_last) {}

        // Goes to the next used entry.
        iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->pNext);
            return *this;
        }
        bool   operator!=(const iterator& a_rhs) const { return entry != a_rhs.entry; }
        Entry* operator->() const { return entry; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    // Is shown each entry of a table that is emptied, and does nothing with it.
    static void NoOpFunctor(const BSFixedString& a_key, const bool& a_value);  // callee at 0x14dcc40

    // Gives the first used entry.
    iterator begin() const
    {
        iterator     first(nullptr, nullptr);
        Entry* const table = kStorage.pTable;
        if (table) {
            first.entry = table;
            first.last = table + uiSize;
            first.entry = FirstUsedEntry(first.entry, first.last);
        }
        return first;
    }

    // Gives the place behind the last entry.
    iterator end() const
    {
        Entry* const last = kStorage.pTable ? kStorage.pTable + uiSize : nullptr;
        return iterator(last, last);
    }

    // Ends every used entry, which the functor gets first, and gives the block back to the scrap heap.
    template <class F>
    void KillTable(F& a_functor)
    {
        Entry* entry = kStorage.pTable;
        if (entry) {
            std::uint32_t remaining = uiSize;
            while (remaining) {
                --remaining;
                if (entry->pNext) {
                    a_functor(entry->Key, entry->Value);
                    DestructEntry(entry);
                }
                ++entry;
            }
            kStorage.Free(kStorage.pTable);
            kStorage.pTable = nullptr;
        }
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
    }

private:
    // Ends the use of an entry: the place is free and its contents are destroyed.
    static void DestructEntry(Entry* a_entry)
    {
        a_entry->pNext = nullptr;
        a_entry->~Entry();
    }

    // The first used entry from a place on, or the end.
    static Entry* FirstUsedEntry(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->pNext) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }
};

// A map from names to flags. Its entries lie in a block from a scrap heap.
class NamedFlags_14e1e70
{
public:
    // Makes the other map hold the same names and flags as this one; what it held before is dropped.
    void CopyTo(NamedFlags_14e1e70& a_target) const;  // compared: 0x14e1e70

    std::uint64_t     unk00;  // 00
    FlagTable_14e1e70 table;  // 08
};
static_assert(sizeof(NamedFlags_14e1e70) == 0x30, "NamedFlags_14e1e70 size");
