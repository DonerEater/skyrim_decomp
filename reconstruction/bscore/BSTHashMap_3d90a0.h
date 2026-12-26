// Source exposure: mixed (community headers; sibling sources; sibling symbol map; CrashLogger PDB names through the included table header; the pinned image listing).
// Code origin: the table comes from the merged bscore/BSTScatterTable.h; the walk, the lookup and the inserts follow the cited sibling bodies; one declaration for the units that share the map.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: const_iterator, begin, end and ForEachImpl, from f4blk_1405e0000_9_o2.cpp:1162; GetValue, from f4blk_1409e0000_b_f4_mbstarray.cpp:221; FindImpl, from f4blk_140d00000_f_o2.cpp:818; SetAt, from f4blk_140730000_7_f4.cpp:366 (all CC0-1.0); FirstUsedEntry, from the merged unit bscore/BSTScatterTable436e90.h; the constructor of the table, from that of NiCloningProcess in the merged gamebryo/nimain/NiAVObject.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409e0000_b_f4_mbstarray.cpp:221
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_f_o2.cpp:818
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_7_f4.cpp:366
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:326
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (through the included table header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401ef4e0.cpp:1178 resembles const_iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_3_o2.cpp:40 resembles const_iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_d_o2_mbstarray.cpp:167 resembles BSTHashMap::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTableBase::GetAt, BSTScatterTableBase::GetValue, BSTScatterTableBase::FindImpl, BSTScatterTableBase::ForEachImpl, BSTScatterTableBase::aFunctor, BSTScatterTableBase::kKey, BSTScatterTableBase::rValue, BSTScatterTableBase::uiHash, BSTScatterTableBase::pEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named with the class they have there; here they are in PointerMapTable, and GetAt in BSTHashMap
// BSTScatterTable::SetAt, BSTScatterTable::kValue, BSTScatterTable::kFunctor, const_iterator, pCur, pEnd, apStart, apEnd, arOther, arKey, arValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); SetAt is in PointerMapTable here
// EntryType: SIBLING(fo4-private@1b765c70, author-permission)
// BSTHashMap::SetAt, replaced: GUESS(low); a member of the table in f4blk_1405d0000_f_o2.cpp:326
// Function3dd510, a_key, a_value, a_replaced: GUESS(low); the callee and parameter names of the merged unit gamebryo/nimain/Owner3dd510.h
// FirstUsedEntry, found, a_start, a_end: GUESS(low); after the merged unit bscore/BSTScatterTable436e90.h
// kSentinel: GUESS(low); the merged gamebryo/nimain/NiAVObject.h has the two constants of the cloning maps as kCloneMapSentinel and kProcessMapSentinel
// PointerMapTraits, PointerMapTable, KeyType, ValueType, HashPolicy, StorageType, table, it, last, K, V, unk00: GUESS(low)
#pragma once

#include <cstdint>

#include "BSTScatterTable.h"

// The types of a table from one pointer to another, with entries from the process allocator.
template <class K, class V>
struct PointerMapTraits
{
    typedef K                                  KeyType;
    typedef V                                  ValueType;
    typedef ScatterTableEntry<K, V>            EntryType;
    typedef ScatterTableCRCHash<K>             HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The table of such a map, with the walk, the lookup and the plain insert that the merged table header does not have.
template <class K, class V>
class PointerMapTable : public BSTScatterTable<PointerMapTraits<K, V>>
{
public:
    typedef ScatterTableEntry<K, V> EntryType;

    // Starts empty.
    PointerMapTable()
    {
        this->uiSize = 0;
        this->uiFree = 0;
        this->uiLastFree = 0;
        this->pSentinel = reinterpret_cast<EntryType*>(const_cast<std::uint8_t*>(&kSentinel));
        this->kStorage.pTable = nullptr;
    }
    // Gives the entries back.
    ~PointerMapTable();  // callee at 0x20ade0 for the copies of scene objects, at 0x20aea0 for their flags

    // The end of every chain of entries.
    static const std::uint8_t kSentinel;  // data at 0x2079518 for the copies of scene objects, at 0x2079514 for their flags

    // Walks the used entries of the table.
    struct const_iterator
    {
        const_iterator(const EntryType* apStart, const EntryType* apEnd) : pCur(apStart), pEnd(apEnd) {}

        const EntryType& operator*() const { return *pCur; }

        // Goes to the next used entry.
        const_iterator& operator++()
        {
            do {
                ++pCur;
            } while (pCur < pEnd && !pCur->pNext);
            return *this;
        }

        bool operator!=(const const_iterator& arOther) const { return pCur != arOther.pCur; }

        const EntryType* pCur;  // 00
        const EntryType* pEnd;  // 08
    };

    // The first used entry.
    const_iterator begin() const
    {
        const_iterator it(nullptr, nullptr);
        if (this->kStorage.pTable) {
            it.pCur = this->kStorage.pTable;
            it.pEnd = this->kStorage.pTable + this->uiSize;
            it.pCur = FirstUsedEntry(it.pCur, it.pEnd);
        }
        return it;
    }

    // The place after the last entry.
    const_iterator end() const
    {
        const_iterator it(nullptr, nullptr);
        if (this->kStorage.pTable) {
            it.pCur = this->kStorage.pTable + this->uiSize;
            it.pEnd = it.pCur;
        }
        return it;
    }

    // Hands the value of each used entry to the functor.
    template <class F>
    void ForEachImpl(const F& aFunctor) const
    {
        const_iterator       it = begin();
        const const_iterator last = end();
        for (; it != last; ++it) {
            aFunctor((*it).Value);
        }
    }

    // Reads the value stored under the key; false when the key is absent.
    bool GetValue(const K& kKey, V& rValue) const
    {
        EntryType* pEntry = FindImpl(kKey, this->HashOf(kKey));
        if (pEntry) {
            rValue = pEntry->Value;
            return true;
        }
        return false;
    }

    // Stores the value under the key.
    void SetAt(const K& kKey, const V& kValue)
    {
        NoOpPreviousValueFunctor kFunctor;
        this->SetAtImpl(kKey, kValue, kFunctor);
    }

    bool Function3dd510(const K& a_key, const V& a_value, bool* a_replaced);  // callee at 0x3dd510

private:
    // Finds the place that holds the key; null when there is none.
    EntryType* FindImpl(const K& kKey, std::uint32_t uiHash) const
    {
        if (this->kStorage.pTable) {
            EntryType* pEntry = &this->kStorage.pTable[uiHash & (this->uiSize - 1)];
            if (pEntry->pNext) {
                do {
                    if (pEntry->Key == kKey) {
                        return pEntry;
                    }
                    pEntry = pEntry->pNext;
                } while (pEntry != this->pSentinel);
            }
        }
        return nullptr;
    }

    // Returns the first used entry from a place on, or the end.
    static const EntryType* FirstUsedEntry(const EntryType* a_start, const EntryType* a_end)
    {
        bool found = false;
        while (!found && a_start < a_end) {
            if (a_start->pNext) {
                found = true;
            } else {
                ++a_start;
            }
        }
        return a_start;
    }
};

// A hash map; its table starts at +8.
template <class K, class V>
struct BSTHashMap
{
    // Looks a key up and copies its value out; returns whether it was present.
    bool GetAt(const K& arKey, V& arValue) const;  // callee at 0x3df8c0 for dialogue branches

    // Files the value under the key, or replaces the value the key had.
    void SetAt(K arKey, V arValue)
    {
        bool replaced;
        table.Function3dd510(arKey, arValue, &replaced);
    }

    std::uint64_t         unk00;  // 00
    PointerMapTable<K, V> table;  // 08
};
static_assert(sizeof(BSTHashMap<void*, void*>) == 0x30, "BSTHashMap size");
