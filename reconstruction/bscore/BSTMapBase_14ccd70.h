// Source exposure: mixed (community declarations; pinned image listing; declarations of bscore/BSTSetBase_641700.h, bscore/BSTScatterTableKernel_12b7770.h and bsscript/SetPapyrusVarFunctor_384cd0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x641700 (reconstruction/bscore/BSTSetBase_641700.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTMapBase_14ccd70, BSTMapTable_14ccd70, BSTMapEntry_14ccd70, BSTMapTraits_14ccd70, MapValue_14ccd70: GUESS(low) STANDIN; the suffix is the address
// RemoveElement, RemoveAt, link, type, reference, Destroy, key, value, pNext, pSentinel, pTable, table, unk00, unk18, kReferenceType_14ccd70, kOwnedBit_14ccd70, a_key, a_table, a_hash: GUESS(low)
// Adapted bodies: the removal loop, from 0x641700 (bscore/BSTSetBase_641700)
// CRC32Calculator, SizeOf64: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSTSetBase_641700.h, labelled there
// BSTScatterTableKernel, uiSize, uiFree: from bscore/BSTSetBase_641700.h, labelled there
// Part383b70: from bsscript/SetPapyrusVarFunctor_384cd0.h, labelled there
// removed, entry, previous, found, hash, next: GUESS(low); names chosen here
// EntryType: from bscore/BSTScatterTableKernel_12b7770.h, labelled there
#pragma once

#include <cstddef>

#include "BSTSetBase_641700.h"
#include "bsscript/SetPapyrusVarFunctor_384cd0.h"

// Value type number of a value that holds a reference.
constexpr std::uint32_t kReferenceType_14ccd70 = 1;
// Mark bit of a held reference word that is cleared before the reference is released.
constexpr std::uint64_t kOwnedBit_14ccd70 = 1;

// A value that may hold a reference, told apart by its type number.
struct MapValue_14ccd70
{
    // Releases the reference when the value holds one.
    inline void Destroy()
    {
        if (type == kReferenceType_14ccd70) {
            reference.unk00 &= ~kOwnedBit_14ccd70;
            reference.~Part383b70();
        }
    }

    std::uint32_t type;  // 00
    union
    {
        Part383b70 reference;  // 08
    };
};

// One slot of a map. A free slot has no next entry.
struct BSTMapEntry_14ccd70
{
    std::uint64_t        key;    // 00
    MapValue_14ccd70     value;  // 08
    BSTMapEntry_14ccd70* pNext;  // 18
};
static_assert(sizeof(BSTMapEntry_14ccd70) == 0x20, "BSTMapEntry_14ccd70 size");

// Tells the table which type its entries have.
struct BSTMapTraits_14ccd70
{
    using EntryType = BSTMapEntry_14ccd70;
};

// The hash table of a map. Colliding entries are chained; the last entry of a chain points to pSentinel.
class BSTMapTable_14ccd70 : public BSTScatterTableKernel<BSTMapTraits_14ccd70>
{
public:
    // Finds a_key, takes its entry out of the chain and destroys its value; tells whether it did.
    inline bool RemoveAt(BSTMapEntry_14ccd70* a_table, std::uint32_t a_hash, const std::uint64_t& a_key);

    BSTMapEntry_14ccd70* pSentinel;  // 10
    std::uint64_t        unk18;      // 18
    BSTMapEntry_14ccd70* pTable;     // 20
};

// A map from a 64-bit key to a typed value.
class BSTMapBase_14ccd70
{
public:
    bool RemoveElement(const std::uint64_t& a_key);  // compared: 0x14ccd70

    std::uint64_t       unk00;  // 00
    BSTMapTable_14ccd70 table;  // 08
};
static_assert(offsetof(BSTMapBase_14ccd70, table) == 0x08, "BSTMapBase_14ccd70::table offset");

// Finds a_key, takes its entry out of the chain and destroys its value; tells whether it did.
inline bool BSTMapTable_14ccd70::RemoveAt(BSTMapEntry_14ccd70* a_table, std::uint32_t a_hash, const std::uint64_t& a_key)
{
    bool removed = false;
    if (a_table) {
        BSTMapEntry_14ccd70* entry = &a_table[a_hash & (uiSize - 1)];
        if (entry->pNext) {
            BSTMapEntry_14ccd70* previous = nullptr;
            bool found = false;
            do {
                BSTMapEntry_14ccd70*& link = entry->pNext;
                if (entry->key == a_key) {
                    found = true;
                    removed = true;
                    if (link == pSentinel) {
                        if (previous) {
                            previous->pNext = pSentinel;
                        }
                        link = nullptr;
                        entry->value.Destroy();
                    } else {
                        // The next entry of the chain moves into the place that became free.
                        BSTMapEntry_14ccd70* const next = link;
                        link = nullptr;
                        entry->value.Destroy();
                        memcpy_s(entry, sizeof(BSTMapEntry_14ccd70), next, sizeof(BSTMapEntry_14ccd70));
                        next->pNext = nullptr;
                    }
                    ++uiFree;
                } else {
                    previous = entry;
                    entry = link;
                }
            } while (!found && entry != pSentinel);
        }
    }
    return removed;
}
