// Source exposure: mixed (sibling sources; community headers; the pinned image listing; through bscore/BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: the table is the merged template bscore/BSTScatterTable.h; its walk and its lookup are adapted from the cited sibling bodies; Count follows the pinned image listing; the start of the table follows a merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTHashMap::ConstIterator with its destructor and operator++, BeginImpl, EndImpl and GetOccupied from the first two files below, ConstIterator::GetValue from the third, Find from the fourth, ForEachImpl from the fifth and sixth (CC0-1.0); all of them are members of the table there. The constructor of HashMapTable from the constructor of NiCloningProcess in the merged gamebryo/nimain/NiAVObject_ee09b0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:761 (ConstIterator, its empty destructor on line 766)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:795
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_2_o2.cpp:67
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:939
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_1_f4.cpp:140
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402b4b90.cpp:407 resembles HashMapTable::HashMapTable (read after the functions matched; only the name QTerminatorAddr comes from it; CC0-1.0)
// BSTHashMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there it is a base of the table's own class
// ConstIterator, pCurr, pEnd, apCurr, apEnd, BeginImpl, EndImpl, ForEachImpl, aFunctor, arRhs, GetOccupied, apStart, bFound, Find, Remove, GetValue, arValue, QTerminatorAddr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of the table there
// ScatterTableMapTraits, HashMapTable, Table, Count, table, arKey, hash, entry, pCur, unk00, it, endIt: GUESS(low)
// HashMapTable::ForEach, a_functor: GUESS(low)
// BSTScatterTable, HashOf, KeysEqual, KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
#pragma once

#include <cstdint>

#include "BSTScatterTable.h"

// The types of a table from K to V whose entries lie in one block on the game heap.
template <class K, class V>
struct ScatterTableMapTraits
{
    typedef K                                  KeyType;
    typedef V                                  ValueType;
    typedef ScatterTableEntry<K, V>            EntryType;
    typedef ScatterTableCRCHash<K>             HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The table of a map, with its start and its end; the merged table has neither.
template <class K, class V>
class HashMapTable : public BSTScatterTable<ScatterTableMapTraits<K, V>>
{
public:
    typedef ScatterTableEntry<K, V> EntryType;

    // Starts without entries.
    HashMapTable()
    {
        this->uiSize = 0;
        this->uiFree = 0;
        this->uiLastFree = 0;
        this->pSentinel = QTerminatorAddr();
        this->kStorage.pTable = nullptr;
    }
    ~HashMapTable();  // callee at 0x20ade0 and 0x20aea0 for the two maps of a cloning process

    // The place that ends every chain of the table.
    static EntryType* QTerminatorAddr();

    // Calls a_functor for each used entry. Declared only: the image calls it out of line, once per functor (0x3dca70 is
    // the one for the branch maps of a quest). guess: the functor gets the key and the value of the entry.
    template <class F>
    void ForEach(const F& a_functor);
};

// A map: eight bytes of its own, then the table.
template <class K, class V>
class BSTHashMap
{
public:
    typedef HashMapTable<K, V>      Table;
    typedef ScatterTableEntry<K, V> EntryType;

    // Walks the used entries of the table.
    struct ConstIterator
    {
        // Starts at an entry, with a place to stop at.
        ConstIterator(const EntryType* apCurr, const EntryType* apEnd) : pCurr(apCurr), pEnd(apEnd) {}
        // Written out in the cited sibling class too.
        ~ConstIterator() {}

        // Copies out the value at this place, if there is one.
        void GetValue(V& arValue) const
        {
            if (pCurr) {
                arValue = pCurr->Value;
            }
        }

        bool operator!=(const ConstIterator& arRhs) const { return pCurr != arRhs.pCurr; }

        // Goes to the next used entry.
        const ConstIterator& operator++()
        {
            do {
                ++pCurr;
            } while (pCurr < pEnd && !pCurr->pNext);
            return *this;
        }

        const EntryType* pCurr;  // 00
        const EntryType* pEnd;   // 08
    };

    // The first used entry.
    ConstIterator BeginImpl() const
    {
        const EntryType* pCurr = nullptr;
        const EntryType* pEnd = nullptr;
        if (table.kStorage.pTable) {
            pEnd = table.kStorage.pTable + table.uiSize;
            pCurr = GetOccupied(table.kStorage.pTable, pEnd);
        }
        return ConstIterator(pCurr, pEnd);
    }

    // The place after the last entry.
    ConstIterator EndImpl() const
    {
        const EntryType* const pEnd = table.kStorage.pTable ? table.kStorage.pTable + table.uiSize : nullptr;
        return ConstIterator(pEnd, pEnd);
    }

    // Hands the value of each used entry to the functor.
    template <class F>
    void ForEachImpl(const F& aFunctor) const
    {
        ConstIterator       it = BeginImpl();
        const ConstIterator endIt = EndImpl();
        for (; it != endIt; ++it) {
            aFunctor(it.pCurr->Value);
        }
    }

    // Looks a key up; hands its value out when it is there.
    bool Find(const K& arKey, V& arValue) const
    {
        const std::uint32_t hash = Table::HashOf(arKey);
        if (table.kStorage.pTable) {
            const EntryType* entry = &table.kStorage.pTable[hash & (table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (KeysEqual(entry->GetKey(), arKey)) {
                        arValue = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != table.pSentinel);
            }
        }
        return false;
    }

    // Takes a key out of the table and hands its value over.
    bool Remove(const K& arKey, V& arValue);  // callee at 0x1e7fb0 for the table of all forms

    // The number of used entries.
    std::uint32_t Count() const { return table.uiSize - table.uiFree; }

    std::uint64_t unk00;  // 00
    Table         table;  // 08

private:
    // Returns the first used entry from a place on, or the end.
    static const EntryType* GetOccupied(const EntryType* apStart, const EntryType* apEnd)
    {
        bool             bFound = false;
        const EntryType* pCur = apStart;
        while (!bFound && pCur < apEnd) {
            if (pCur->pNext) {
                bFound = true;
            } else {
                ++pCur;
            }
        }
        return pCur;
    }
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "BSTHashMap size");
