// Source exposure: mixed (the pinned image listing; community declarations; the iterators of a sibling decompilation; through bscore/BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies, which follow solved units of this project, the community header and one sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Iterator with GetValue, begin and end follow the iterator of the same kind of table in skyrim/ai/combat/CombatBehaviorTreeManager_874660.h, and Iterator::Get is that of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_e_f4.cpp (CC0-1.0); Find has the walk of the one in bsscript/BSTScatterTableBase_9bad10.h; ChainIterator and erase follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT), changed so that one walk remembers the previous entry and finds and removes in a single pass; DestructEntry and the move of the following entry as raw memory follow bscore/BSTHashMap4b6800.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_e_f4.cpp:204 (Iterator::Get)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412c0000_b_f4_mbsscraparray-bstarray.cpp:441 resembles BSTHashMap::size (found by the origin check; read for comparison afterwards, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_a_f4.cpp:422 resembles ChainIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 resembles Iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTHashMap, size, begin, end, erase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSTScatterTable has size, begin, end and erase there
// ScatterTableMapTraits, Table, Iterator, ChainIterator, cur, endPtr, current, previous, at_end, remove, GetValue, Find, DestructEntry, unk00, table, a_key, a_value, a_cur, a_end, a_rhs, a_table, a_first, a_entry: GUESS(low)
// Get: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// KeyType, ValueType, EntryType, HashPolicy, StorageType, HashOf, KeysEqual: GUESS(low); from the included header, labelled there
// result, found, hash, entry, it, removed, sentinel, following: GUESS(low)
#pragma once

#include "BSTScatterTable.h"

// The types of a table from K to V whose entries lie in one block on the game heap.
template <class K, class V>
struct ScatterTableMapTraits
{
    typedef K                       KeyType;
    typedef V                       ValueType;
    typedef ScatterTableEntry<K, V> EntryType;
    typedef ScatterTableCRCHash<K>  HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// A map: eight bytes of its own, then the table.
template <class K, class V>
class BSTHashMap
{
public:
    typedef BSTScatterTable<ScatterTableMapTraits<K, V>> Table;
    typedef ScatterTableEntry<K, V>                      EntryType;

    // Walks the used entries.
    struct Iterator
    {
        // Starts at an entry; a_end is the end of the entries.
        Iterator(EntryType* a_cur, EntryType* a_end) : cur(a_cur), endPtr(a_end) {}

        // Compares the places only.
        bool operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        // Steps to the next used entry.
        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < endPtr && !cur->pNext);
            return *this;
        }

        // Copies out the key and the value of the entry; leaves both alone when there is no entry, as at the end of an
        // empty table.
        void Get(K& a_key, V& a_value) const
        {
            if (cur) {
                a_key = cur->Key;
                a_value = cur->Value;
            }
        }

        // The value of the entry, or zero when there is no entry.
        V GetValue() const
        {
            V result = 0;
            if (cur) {
                result = cur->Value;
            }
            return result;
        }

        EntryType* cur;     // 00
        EntryType* endPtr;  // 08
    };

    // Walks one chain and remembers the entry before the current one, so the current one can be unlinked.
    struct ChainIterator
    {
        // Starts at the first entry of a chain.
        ChainIterator(Table* a_table, EntryType* a_first) : table(a_table), current(a_first), previous(nullptr) {}

        // Steps to the next entry of the chain.
        ChainIterator& operator++()
        {
            previous = current;
            current = current->pNext;
            return *this;
        }

        // Tells whether the walk has passed the last entry of the chain.
        bool at_end() const { return current == table->pSentinel; }

        // Removes the current entry: the last one is unlinked, any other is replaced by the one after it.
        void remove()
        {
            EntryType* sentinel = table->pSentinel;
            EntryType* following = current->pNext;
            if (following == sentinel) {
                if (previous) {
                    previous->pNext = sentinel;
                }
                DestructEntry(current);
            } else {
                DestructEntry(current);
                memcpy_s(current, sizeof(EntryType), following, sizeof(EntryType));
                following->pNext = nullptr;
            }
            ++table->uiFree;
        }

        Table*     table;     // 00
        EntryType* current;   // 08
        EntryType* previous;  // 10
    };

    // Marks an entry as free and ends its key and value.
    static void DestructEntry(EntryType* a_entry)
    {
        a_entry->pNext = nullptr;
        a_entry->~EntryType();
    }

    // The first used entry.
    Iterator begin() const
    {
        EntryType* cur = nullptr;
        EntryType* endPtr = nullptr;
        if (table.kStorage.pTable) {
            endPtr = table.kStorage.pTable + table.uiSize;
            bool found = false;
            cur = table.kStorage.pTable;
            while (!found && cur < endPtr) {
                if (cur->pNext) {
                    found = true;
                } else {
                    ++cur;
                }
            }
        }
        return Iterator(cur, endPtr);
    }

    // The end of the entries.
    Iterator end() const
    {
        EntryType* endPtr = table.kStorage.pTable ? table.kStorage.pTable + table.uiSize : nullptr;
        return Iterator(endPtr, endPtr);
    }

    // How many entries are used.
    std::uint32_t size() const { return table.uiSize - table.uiFree; }

    // Copies out the value stored under a key; false when the key is not in the table.
    bool Find(K a_key, V& a_value) const
    {
        const std::uint32_t hash = Table::HashOf(a_key);
        if (table.kStorage.pTable) {
            const EntryType* entry = &table.kStorage.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (KeysEqual(entry->GetKey(), a_key)) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != table.pSentinel);
            }
        }
        return false;
    }

    // Removes the entry with the given key, if there is one, and keeps its chain intact.
    void erase(const K& a_key)
    {
        const std::uint32_t hash = Table::HashOf(a_key);
        if (table.kStorage.pTable) {
            EntryType* entry = &table.kStorage.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                ChainIterator it(&table, entry);
                bool          removed = false;
                do {
                    if (KeysEqual(it.current->GetKey(), a_key)) {
                        it.remove();
                        removed = true;
                    } else {
                        ++it;
                    }
                } while (!removed && !it.at_end());
            }
        }
    }

    std::uint64_t unk00;  // 00
    Table         table;  // 08
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "BSTHashMap size");
