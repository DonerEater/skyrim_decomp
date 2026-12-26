// Source exposure: mixed (community headers; a sibling decompilation, for one resemblance only; this project's unit for 0xd55680; the pinned image listing).
// Code origin: adapted (the entries, the node and the set) from the community headers cited below, in the form that this project's unit for 0xd55680 has; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420797a0.cpp:343 resembles NodeHashF::operator() (nothing was adapted from it; CC0-1.0)
// GHashSetBase_d559e0, GHashsetCachedEntry_d559e0, GHashNode_d559e0, glog2f_d559e0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GlobalHashAllocator_d559e0, AutoHashAllocator_d559e0: STANDIN GUESS(low)
// Add, CheckExpand, Clear, SetRawCapacity, TableType, entryCount, sizeMask, table, SPInt, IsEmpty, GetCachedHash, SetCachedHash, nextInChain, hashValue, value, NodeHashF, GetHash, first, second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_key, a_next, a_entry, a_data, a_size, a_memAddr, a_hashValue, a_newSize, a_value, blankIndex, blankEntry, naturalEntry, collidedIndex, bits, newHash, index, a_index, Entry, HashF, Allocator, C, U, T, K: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueType, a_ptr, GetEntry, kUnusedEntry, kEndOfChain, kMinSize, kNaturalLog2, lastIndex, Alloc, Free, Ref, StatID, info, i, entry, log, placeCount, place: GUESS(low)
// Adapted bodies: from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), under include/RE/G/: GHashSetBase.h:191 (destructor), :220 (Clear), :258 and :524 (Add), :375 (CheckExpand), :582 (SetRawCapacity); GHashsetCachedEntry.h:15 to :51; GHashNode.h:36 to :85 (the node, NodeHashF::operator()).
#pragma once

#include "thirdparty/scaleform/GArrayDataBase_e5f480.h"

#include <cmath>
#include <cstdint>
#include <new>

// guess: the library's hash table: one block of entries behind a small header. A new key goes to the place
// its hash names. A key already there moves to a free place: it stays linked behind the new one when both share the hash,
// otherwise it keeps its own chain. Only the members that these tables use are written out.
//
// Differences from the cited bodies: a cached entry leaves its hash unset until the insert is done, and the loop that marks new entries as
// unused counts with a signed index.
using SPInt = std::int64_t;

// guess: allocates from the global heap and books the memory under StatID.
template <std::uint32_t StatID>
struct GlobalHashAllocator_d559e0 : GlobalHeapAllocator<StatID>
{
    // guess: gives a table back.
    static void Free(void* a_ptr) { GMemory::pGlobalHeap->Free(a_ptr); }
};

// guess: allocates from the heap that owns the address it is given and books the memory under StatID.
template <std::uint32_t StatID>
struct AutoHashAllocator_d559e0
{
    // guess: finds the heap through the address of the owner.
    static void* Alloc(const void* a_memAddr, UPInt a_size)
    {
        AllocInfo info(StatID);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_memAddr, a_size, &info);
    }

    // guess: gives a table back.
    static void Free(void* a_ptr) { GMemory::pGlobalHeap->Free(a_ptr); }
};

// guess: returns the logarithm to base two.
inline float glog2f_d559e0(float a_value)
{
    constexpr float kNaturalLog2 = 0.69314718055994530942f;
    return std::log(a_value) / kNaturalLog2;
}

constexpr SPInt kUnusedEntry = -2;

constexpr SPInt kEndOfChain = -1;

// guess: one place in a table: the link to the next entry of its chain, the place that the hash names, and the value.
template <class T, class HashF>
class GHashsetCachedEntry_d559e0
{
public:
    // guess: copies the link, the stored hash and the value.
    GHashsetCachedEntry_d559e0(const GHashsetCachedEntry_d559e0& a_entry) :
        nextInChain(a_entry.nextInChain),
        hashValue(a_entry.hashValue),
        value(a_entry.value)
    {}

    // guess: builds the value from a key. The insert stores the hash afterwards.
    template <class Ref>
    GHashsetCachedEntry_d559e0(const Ref& a_key, SPInt a_next) :
        nextInChain(a_next),
        value(a_key)
    {}

    // guess: tells whether the place holds nothing.
    bool IsEmpty() const { return nextInChain == kUnusedEntry; }

    // guess: returns the stored hash; it was masked when it was stored.
    UPInt GetCachedHash(UPInt) const { return hashValue; }

    // guess: stores the masked hash.
    void SetCachedHash(UPInt a_hashValue) { hashValue = a_hashValue; }

    // guess: destroys the value and marks the place unused.
    void Clear()
    {
        value.~T();
        nextInChain = kUnusedEntry;
    }

    SPInt nextInChain;  // 00
    UPInt hashValue;    // 08
    T     value;        // 10
};

// guess: a key and its value, stored together. C is the key, U the value, HashF hashes the key.
template <class C, class U, class HashF>
struct GHashNode_d559e0
{
    // guess: hashes a node by its key.
    struct NodeHashF
    {
        template <class K>
        UPInt operator()(const K& a_data) const
        {
            return a_data.GetHash();
        }
    };

    // guess: hashes the key.
    UPInt GetHash() const { return HashF()(first); }

    C first;  // 00
    U second;
};

// guess: the table shared by sets and maps. a_memAddr reaches the allocator, which may use it to find a heap.
template <class C, class HashF, class Allocator, class Entry>
class GHashSetBase_d559e0
{
public:
    using ValueType = C;

    struct TableType
    {
        UPInt entryCount;  // 00
        UPInt sizeMask;    // 08
        // the entries follow the header, sizeMask + 1 of them
    };

    GHashSetBase_d559e0() :
        table(nullptr)
    {}

    // guess: empties every used entry, then frees the table.
    ~GHashSetBase_d559e0()
    {
        if (table) {
            const UPInt lastIndex = table->sizeMask;
            for (UPInt i = 0; i <= lastIndex; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    entry.Clear();
                }
            }
            Allocator::Free(table);
            table = nullptr;
        }
    }

    // guess: empties every used entry, then frees the table; the set can be used again.
    void Clear()
    {
        if (table) {
            const UPInt lastIndex = table->sizeMask;
            for (UPInt i = 0; i <= lastIndex; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    entry.Clear();
                }
            }
            Allocator::Free(table);
            table = nullptr;
        }
    }

    // guess: finds an entry by its place in the table.
    Entry& GetEntry(UPInt a_index) { return reinterpret_cast<Entry*>(table + 1)[a_index]; }

    // guess: hashes the key and adds it. Nothing looks for an equal key first.
    template <class Ref>
    void Add(void* a_memAddr, const Ref& a_key)
    {
        Add(a_memAddr, a_key, HashF()(a_key));
    }

    // guess: adds a key whose hash is known.
    template <class Ref>
    void Add(void* a_memAddr, const Ref& a_key, UPInt a_hashValue)
    {
        CheckExpand(a_memAddr);
        a_hashValue &= table->sizeMask;
        ++table->entryCount;

        const SPInt index = a_hashValue;
        Entry*      naturalEntry = &GetEntry(index);

        if (naturalEntry->IsEmpty()) {
            new (naturalEntry) Entry(a_key, kEndOfChain);
        } else {
            // guess: the place is taken: look for the next free one.
            SPInt blankIndex = index;
            do {
                blankIndex = (blankIndex + 1) & table->sizeMask;
            } while (!GetEntry(blankIndex).IsEmpty());
            Entry* blankEntry = &GetEntry(blankIndex);

            if (naturalEntry->GetCachedHash(table->sizeMask) == static_cast<UPInt>(index)) {
                // guess: same chain: the entry found here moves and the new one links to it.
                new (blankEntry) Entry(*naturalEntry);
                naturalEntry->value = a_key;
                naturalEntry->nextInChain = blankIndex;
            } else {
                // guess: the entry found here belongs to another chain: move it and repair the link to it.
                SPInt collidedIndex = naturalEntry->GetCachedHash(table->sizeMask);
                for (;;) {
                    Entry* entry = &GetEntry(collidedIndex);
                    if (entry->nextInChain == index) {
                        new (blankEntry) Entry(*naturalEntry);
                        entry->nextInChain = blankIndex;
                        break;
                    }
                    collidedIndex = entry->nextInChain;
                }
                naturalEntry->value = a_key;
                naturalEntry->nextInChain = kEndOfChain;
            }
        }

        naturalEntry->SetCachedHash(a_hashValue);
    }

    // guess: makes the first table, or doubles one that is more than four fifths full.
    void CheckExpand(void* a_memAddr)
    {
        if (!table) {
            SetRawCapacity(a_memAddr, kMinSize);
        } else if (table->entryCount * 5 > (table->sizeMask + 1) * 4) {
            SetRawCapacity(a_memAddr, (table->sizeMask + 1) * 2);
        }
    }

    // guess: builds a table with room for a_newSize entries, rounded up to a power of two and at least eight, and moves every
    // value over. A size of zero only empties the set.
    void SetRawCapacity(void* a_memAddr, UPInt a_newSize)
    {
        if (a_newSize == 0) {
            Clear();
            return;
        }

        if (a_newSize < kMinSize) {
            a_newSize = kMinSize;
        } else {
            const int bits = static_cast<int>(glog2f_d559e0(static_cast<float>(a_newSize - 1)) + 1.0f);
            a_newSize = UPInt(1) << bits;
        }

        GHashSetBase_d559e0 newHash;
        newHash.table = static_cast<TableType*>(Allocator::Alloc(a_memAddr, sizeof(TableType) + sizeof(Entry) * a_newSize));
        newHash.table->entryCount = 0;
        newHash.table->sizeMask = a_newSize - 1;

        // guess: marks every place as unused. Places are numbered with SPInt here, as in the chains.
        const SPInt placeCount = static_cast<SPInt>(a_newSize);
        for (SPInt place = 0; place != placeCount; ++place) {
            newHash.GetEntry(place).nextInChain = kUnusedEntry;
        }

        if (table) {
            const UPInt lastIndex = table->sizeMask;
            for (UPInt i = 0; i <= lastIndex; ++i) {
                Entry& entry = GetEntry(i);
                if (!entry.IsEmpty()) {
                    newHash.Add(a_memAddr, entry.value);
                    entry.Clear();
                }
            }
            Allocator::Free(table);
        }

        // guess: the new table changes hands; newHash is left without one.
        table = newHash.table;
        newHash.table = nullptr;
    }

    static constexpr UPInt kMinSize = 8;

    TableType* table;  // 00
};
