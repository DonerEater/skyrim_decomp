// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; the pinned image listing).
// Code origin: the bodies named under Adapted bodies follow the cited ones, corrected to the pinned image listing; the other small helpers are written from it
// Adapted bodies: BSTScatterTable::iterator and GetAt from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:763 and :800, KillTable from src/f4staging/f4blk_141340000_2_f4.cpp:95, RemoveAt from src/f4staging/f4blk_1405d0000_f_o2.cpp:957 and src/f4staging/f4blk_140c30000_1_o2.cpp:630, BSTHashMap::CopyTo from src/f4staging/f4blk_140740000_2_o2.cpp:604, HashMapDeleter::operator() from src/f4staging/f4blk_140320000_9_o2.cpp:707 there (CC0-1.0); begin, end and FirstUsedEntry from the merged bscore/BSTScatterTable436e90.h; DestructEntry from the merged bscore/BSTHashMap4b6800.h; Find from VariableIndexTable::Find in the merged gamebryo/nianimation/BShkbAnimationGraph_bd5830.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:763
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:800
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_1_o2.cpp:630
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:707
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:228 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:363 resembles BSTScatterTable::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:370 (the GetAt that also gives the key; read for comparison; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:365 resembles BSTScatterTable::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_o2.cpp:673 resembles BSTScatterTable::RemoveAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c10000_1_f4.cpp:203 resembles BSTScatterTable::RemoveAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:162 resembles BSTScatterTableEntry::IsEmpty (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412ebcd0.cpp:120 resembles BSTScatterTable::~BSTScatterTable (found by the origin check; nothing was adapted from it; CC0-1.0)
// The merged bscore/BSTScatterTable.h has another table template of this name, which cannot walk over its entries or remove one; the two headers cannot be included together.
// BSTHashMap, _capacity, _free, _good, _sentinel, a_key, a_entry, a_value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable, BSTScatterTable::CalcHash, BSTScatterTable::RemoveAt, BSTScatterTable::KillTable, BSTScatterTable::NoOpFunctor, BSTScatterTable::Deallocate, BSTScatterTableEntry, BSTScatterTableEntry::IsEmpty, first, second, next, iterator, iterator::entry, begin, end, GetAt, BSTHashMapHead, BSTHashMapBase::CopyTo (BSTHashMap::CopyTo here), HashMapDeleter, Key, Value, value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the map there is an eight-byte head with the table as its second base class too
// BSTScatterTable::SetAtImpl, NoOpPreviousValueFunctor: SYMBOLS(fo4-pdb); as in the merged bscore/BSTScatterTable.h
// HashKeyce25f0: GUESS(low); as in the merged unit bsscript/TESQuest_3dacb0.h; the merged bscore/BSTScatterTable.h calls it CRC32Calculator::SizeOf64
// BSTScatterTable::FirstUsedEntry, BSTScatterTable::DestructEntry: GUESS(low); as in the merged headers they come from
// BSTScatterTable::Find, BSTScatterTable::SetAt, BSTScatterTable::Count, _entries, BSTScatterTable::unk00, BSTScatterTable::unk18, BSTHashMapHead::unk00, iterator::last, a_out, a_last, a_end, a_rhs, a_iter, a_functor, a_freeMemory, a_previous, a_entries, table, remaining, previous, found, hash, it: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t& a_out, const void* a_key);  // callee at 0xce25f0

// Stands for a caller that does not ask for the value an insert replaces.
struct NoOpPreviousValueFunctor
{
};

// Deletes the value of an entry.
template <class Key, class Value>
struct HashMapDeleter
{
    void operator()(const Key&, Value const& value) const { delete value; }
};

// One slot of a table. Colliding entries are chained; a slot without a successor is free.
template <class K, class V>
struct BSTScatterTableEntry
{
    bool IsEmpty() const { return !next; }

    K                     first;
    V                     second;
    BSTScatterTableEntry* next;
};

// A hash table whose entries lie in one block. The last entry of a chain points to the sentinel.
template <class K, class V>
class BSTScatterTable
{
public:
    using Entry = BSTScatterTableEntry<K, V>;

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
            } while (entry < last && entry->IsEmpty());
            return *this;
        }
        bool   operator!=(const iterator& a_rhs) const { return entry != a_rhs.entry; }
        Entry* operator->() const { return entry; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    // Empties the table and gives its storage back.
    ~BSTScatterTable() { KillTable(NoOpFunctor, true); }

    // Is shown each entry of a table that is emptied, and does nothing with it.
    static void NoOpFunctor(const K& a_key, const V& a_value);  // callees at 0x403550, 0x4d45a0, 0x4d45b0 and 0xef5710

    // Stores a value under a key. The functor would get the value that was there before.
    template <class F>
    bool SetAtImpl(const K& a_key, const V& a_value, F& a_previous);  // callees at 0x3f38c0, 0x402cd0 and 0xef51b0

    // Stores a value under a key.
    void SetAt(K a_key, V a_value)
    {
        NoOpPreviousValueFunctor previous;
        SetAtImpl(a_key, a_value, previous);
    }

    // The hash of a key.
    static std::uint32_t CalcHash(const K& a_key)
    {
        std::uint32_t hash;
        HashKeyce25f0(hash, a_key);
        return hash;
    }

    // Ends the use of an entry: the place is free and its contents are destroyed.
    static void DestructEntry(Entry* a_entry)
    {
        a_entry->next = nullptr;
        a_entry->~Entry();
    }

    // How many entries are used.
    std::uint32_t Count() const { return _capacity - _free; }

    // Gives the first used entry. The body is that of begin in the merged bscore/BSTScatterTable436e90.h.
    iterator begin() const
    {
        iterator     first(nullptr, nullptr);
        Entry* const table = _entries;
        if (table) {
            first.entry = table;
            first.last = table + _capacity;
            first.entry = FirstUsedEntry(first.entry, first.last);
        }
        return first;
    }

    // Gives the place behind the last entry.
    iterator end() const
    {
        Entry* const last = _entries ? _entries + _capacity : nullptr;
        return iterator(last, last);
    }

    // Copies the value an iterator stands at. Without an entry nothing is copied.
    void GetAt(const iterator& a_iter, V& a_value) const
    {
        if (a_iter.entry) {
            a_value = a_iter.entry->second;
        }
    }

    // Copies the key and the value an iterator stands at. Without an entry nothing is copied.
    void GetAt(const iterator& a_iter, K& a_key, V& a_value) const
    {
        if (a_iter.entry) {
            a_key = a_iter.entry->first;
            a_value = a_iter.entry->second;
        }
    }

    // The entry of a key, or null when the key is not in the table.
    const Entry* Find(const K& a_key) const
    {
        const std::uint32_t hash = CalcHash(a_key);
        if (_entries) {
            const Entry* entry = &_entries[hash & (_capacity - 1)];
            if (!entry->IsEmpty()) {
                do {
                    if (entry->first == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return nullptr;
    }

    // Takes the key's entry out, keeps its chain whole and hands its value out. False when the key is not in the table.
    bool RemoveAt(K a_key, V& a_value)
    {
        const std::uint32_t hash = CalcHash(a_key);
        if (_entries) {
            Entry* entry = &_entries[hash & (_capacity - 1)];
            if (entry->next) {
                Entry* previous = nullptr;
                do {
                    if (entry->first == a_key) {
                        a_value = entry->second;
                        Entry* const next = entry->next;
                        if (next == _sentinel) {
                            if (previous) {
                                previous->next = _sentinel;
                            }
                            DestructEntry(entry);
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            DestructEntry(entry);
                            memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                            next->next = nullptr;
                        }
                        ++_free;
                        return true;
                    }
                    previous = entry;
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return false;
    }

    // Empties the table: the functor gets each used entry before it is destroyed. a_freeMemory also gives the storage back.
    template <class F>
    void KillTable(F& a_functor, bool a_freeMemory)
    {
        Entry* entry = _entries;
        if (entry) {
            std::uint32_t remaining = _capacity;
            while (remaining) {
                --remaining;
                if (!entry->IsEmpty()) {
                    a_functor(entry->first, entry->second);
                    DestructEntry(entry);
                }
                ++entry;
            }
            if (a_freeMemory) {
                Deallocate(_entries);
                _capacity = 0;
                _entries = nullptr;
            }
        } else {
            _capacity = 0;
        }
        _free = _capacity;
        _good = _capacity;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    Entry*        _sentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry*        _entries;   // 20

private:
    // The first used entry from a place on, or the end.
    static Entry* FirstUsedEntry(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (!a_entry->IsEmpty()) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }

    // Gives a block of entries back to the game heap.
    static void Deallocate(Entry* a_entries) { MemoryManager::Instance().Deallocate(a_entries, false); }
};
static_assert(sizeof(BSTScatterTable<void*, void*>) == 0x28, "BSTScatterTable size");

// The word in front of a map's table.
struct BSTHashMapHead
{
    std::uint64_t unk00;  // 00
};

template <class K, class V>
class BSTHashMap :
    public BSTHashMapHead,        // 00
    public BSTScatterTable<K, V>  // 08
{
public:
    using iterator = typename BSTScatterTable<K, V>::iterator;

    // Makes the other map hold the same keys and values as this one; what it held before is dropped.
    void CopyTo(BSTHashMap& a_rhs) const;
};
static_assert(sizeof(BSTHashMap<void*, void*>) == 0x30, "BSTHashMap size");

template <class K, class V>
void BSTHashMap<K, V>::CopyTo(BSTHashMap& a_rhs) const
{
    if (this != &a_rhs) {
        a_rhs.KillTable(BSTScatterTable<K, V>::NoOpFunctor, false);
        iterator       it = this->begin();
        const iterator last = this->end();
        for (; it != last; ++it) {
            NoOpPreviousValueFunctor previous;
            a_rhs.SetAtImpl(it->first, it->second, previous);
        }
    }
}
